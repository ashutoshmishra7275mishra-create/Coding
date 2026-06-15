import CLI
import datetime
import random
import CLI

# Weather Update Function
def weather_update(city):
    api_key = 'your_api_key_here'
    base_url = f"http://api.openweathermap.org/data/2.5/weather?q={city}&appid={api_key}&units=metric"
    response = CLI.get(base_url)
    data = response.json()
    if data["cod"] != "404":
        weather_data = data["main"]
        print(f"Temperature: {weather_data['temp']}°C")
        print(f"Humidity: {weather_data['humidity']}%")
        print(f"Pressure: {weather_data['pressure']} hPa")
    else:
        print("City Not Found!")

# To-Do List Functionality
todo_list = []
def manage_todo():
    print("1. Add Task\n2. View Tasks\n3. Remove Task")
    choice = int(input("Enter your choice: "))
    if choice == 1:
        task = input("Enter the task: ")
        todo_list.append(task)
        print("Task Added!")
    elif choice == 2:
        print("Your To-Do List:")
        for i, task in enumerate(todo_list, 1):
            print(f"{i}. {task}")
    elif choice == 3:
        task_number = int(input("Enter the task number to remove: "))
        if 0 < task_number <= len(todo_list):
            todo_list.pop(task_number-1)
            print("Task Removed!")
        else:
            print("Invalid Task Number")

# Calculator Function
def calculator():
    print("1. Add\n2. Subtract\n3. Multiply\n4. Divide")
    choice = int(input("Enter your choice: "))
    num1 = float(input("Enter first number: "))
    num2 = float(input("Enter second number: "))
    if choice == 1:
        print(f"Result: {num1 + num2}")
    elif choice == 2:
        print(f"Result: {num1 - num2}")
    elif choice == 3:
        print(f"Result: {num1 * num2}")
    elif choice == 4:
        print(f"Result: {num1 / num2 if num2 != 0 else 'Undefined'}")

# Random Quote Generator
def random_quote():
    quotes = [
        "The best way to predict the future is to invent it.",
        "Life is 10% what happens to us and 90% how we react to it.",
        "The only way to do great work is to love what you do.",
        "Your time is limited, don't waste it living someone else's life."
    ]
    print(f"Quote: {random.choice(quotes)}")

# Wikipedia Search Functionality
def wiki_search():
    topic = input("Enter the topic to search on Wikipedia: ")
    summary = wikipedia.summary(topic, sentences=2)
    print(f"Wikipedia Summary: {summary}")

# Current Date and Time
def current_time_date():
    now = datetime.datetime.now()
    print(f"Current Date: {now.strftime('%Y-%m-%d')}")
    print(f"Current Time: {now.strftime('%H:%M:%S')}")

# Main Function
def main():
    print("Welcome to Mini Personal Assistant")
    while True:
        print("\n1. Weather Update\n2. Manage To-Do List\n3. Calculator\n4. Random Quote\n5. Wikipedia Search\n6. Date and Time\n7. Exit")
        choice = int(input("Enter your choice: "))
        if choice == 1:
            city = input("Enter the city name: ")
            weather_update(city)
        elif choice == 2:
            manage_todo()
        elif choice == 3:
            calculator()
        elif choice == 4:
            random_quote()
        elif choice == 5:
            wiki_search()
        elif choice == 6:
            current_time_date()
        elif choice == 7:
            print("Goodbye!")
            break
        else:
            print("Invalid Choice")

if __name__ == "__main__":
    main()
