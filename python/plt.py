import matplotlib.pyplot as plt

# 1. User Input for Categories and Values
def get_user_data():
    categories = []
    values = []
    num_data_points = int(input("Enter number of data points: "))
    
    for i in range(num_data_points):
        category = input(f"Enter category {i+1}: ")
        value = float(input(f"Enter value for {category}: "))
        categories.append(category)
        values.append(value)
        
    return categories, values

# 2. Function to Plot Bar Chart
def plot_bar_chart(categories, values):
    plt.figure(figsize=(8, 6))
    plt.bar(categories, values, color='skyblue')
    plt.xlabel('Categories')
    plt.ylabel('Values')
    plt.title('Bar Chart')
    plt.show()

# 3. Function to Plot Pie Chart
def plot_pie_chart(categories, values):
    plt.figure(figsize=(8, 6))
    plt.pie(values, labels=categories, autopct='%1.1f%%', startangle=140)
    plt.title('Pie Chart')
    plt.show()

# 4. Function to Plot Line Chart
def plot_line_chart(categories, values):
    plt.figure(figsize=(8, 6))
    plt.plot(categories, values, marker='o', color='green')
    plt.xlabel('Categories')
    plt.ylabel('Values')
    plt.title('Line Chart')
    plt.grid(True)
    plt.show()

# 5. Main Function to Run the Visualization
def main():
    categories, values = get_user_data()
    
    while True:
        print("\n1. Bar Chart")
        print("\n2. Pie Chart")
        print("\n3. Line Chart")
        print("\n4. Exit")
        choice = int(input("Choose a chart to display (1-4): "))
        
        if choice == 1:
            plot_bar_chart(categories, values)
        elif choice == 2:
            plot_pie_chart(categories, values)
        elif choice == 3:
            plot_line_chart(categories, values)
        elif choice == 4:
            print("Exiting the program.")
            break
        else:
            print("Invalid choice. Please select again.")

if __name__ == "__main__":
    main()
