from heapq import heappush, heappop

class LearningResource:
    def __init__(self, name, teaches, cost, practicality):
        self.name = name
        self.teaches = set(teaches)  # Concepts this resource teaches
        self.cost = cost  # Time cost in hours
        self.practicality = practicality  # Practicality score

    def __repr__(self):
        return f"{self.name} (Cost: {self.cost} hrs, Practicality: {self.practicality})"

def heuristic(current_state, goal_state):
    # Number of concepts in goal not yet known
    return len(goal_state - current_state)

def means_end_search(resources, start_state, goal_state):
    # Priority queue for A* search: (cost + heuristic, cost, current_state, path)
    frontier = []
    heappush(frontier, (heuristic(start_state, goal_state), 0, start_state, [], 0))  # (heuristic, cost, state, path, total_cost)
    explored = set()

    while frontier:
        est_total_cost, cost, current_state, path, total_cost = heappop(frontier)

        # If goal reached
        if goal_state.issubset(current_state):
            return path, total_cost  # Return sequence of resources applied

        # Avoid re-exploring states
        state_key = frozenset(current_state)
        if state_key in explored:
            continue
        explored.add(state_key)

        # Means-End Analysis: choose resources that reduce difference
        difference = goal_state - current_state

        for res in resources:
            # Only consider resources that teach at least one missing concept
            if res.teaches & difference:
                new_state = current_state | res.teaches
                new_cost = cost + res.cost
                est = new_cost + heuristic(new_state, goal_state) - res.practicality  # Factor in practicality score
                heappush(frontier, (est, new_cost, new_state, path + [res], new_cost))

    # If no path found
    return None, 0

# Example usage:

# Define resources with cost and practicality score
resources = [
    LearningResource("Intro to Java", ["variables", "loops", "functions"], 1, 8),
    LearningResource("Advanced Django", ["decorators", "generators"], 8, 7),
    LearningResource("Data Structures", ["lists", "dicts", "trees"], 7, 6),
    LearningResource("MY Algorithms", ["sorting", "searching", "recursion"], 9, 5),
]

# User current knowledge
start_state = set(["variables"])

# User learning goals
goal_state = set(["variables", "loops", "functions", "decorators", "generators"])

path, total_cost = means_end_search(resources, start_state, goal_state)

if path:
    print("Recommended Learning Path:")
    for step, res in enumerate(path, 1):
        print(f"{step}. {res.name}")
    print(f"Total learning time: {total_cost} hours")
else:
    print("No learning path found to achieve the goal.")