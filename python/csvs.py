import csv

# Function to calculate the average of a column
def calculate_average(filename, column_name):
    with open(filename, 'r') as file:
        reader = csv.DictReader(file)
        values = [float(row[column_name]) for row in reader]  # Convert values to float
        return sum(values) / len(values) if values else 0  # Calculate average

# User input
filename = input("Enter the CSV filename: ")
column_name = input("Enter the column name: ")

# Display the result
try:
    avg = calculate_average(filename, column_name)
    print(f"Average of column '{column_name}': {avg}")
except Exception as e:
    print("Error:", e)

