# import pandas as pd 
# import openpyxl 
# output = pd.read_excel("Books1.1.xlsx") 
# print(output) 


import pandas as pd

# Function to read and display Excel data
def read_excel(file_name, sheet_name=0):
    try:
        df = pd.read_excel(file_name, sheet_name=sheet_name)  # Read Excel file
        print(df)  # Print in tabular format
    except FileNotFoundError:
        print("Error: File not found! Please check the filename.")
    except Exception as e:
        print("Error:", e)

# User input for file name
file_name = input("Enter the Excel filename (with extension): ")

# Read and display data
read_excel(file_name)
