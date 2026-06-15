import matplotlib.pyplot as plt

def plot_examples():
    categories = ['A', 'B', 'C', 'D']
    values = [10, 20, 15, 25]

    # Bar Chart
    plt.figure(figsize=(8, 6))
    plt.bar(categories, values, color='skyblue')
    plt.xlabel('Categories')
    plt.ylabel('Values')
    plt.title('Bar Chart')
    plt.show()

    # Pie Chart
    plt.figure(figsize=(8, 6))
    plt.pie(values, labels=categories, autopct='%1.1f%%', startangle=140)
    plt.title('Pie Chart')
    plt.show()

    # Line Chart
    plt.figure(figsize=(8, 6))
    plt.plot(categories, values, marker='o', color='green')
    plt.xlabel('Categories')
    plt.ylabel('Values')
    plt.title('Line Chart')
    plt.grid(True)
    plt.show()

if __name__ == "__main__":
    plot_examples()
