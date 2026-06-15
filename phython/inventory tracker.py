import sqlite3

# Connect to SQLite database (or create it)
conn = sqlite3.connect("inventory.db")
cursor = conn.cursor()

# Create table for inventory items
cursor.execute('''
    CREATE TABLE IF NOT EXISTS inventory (
        id INTEGER PRIMARY KEY AUTOINCREMENT,
        name TEXT NOT NULL,
        quantity INTEGER NOT NULL,
        price REAL NOT NULL
    )
''')
conn.commit()

# Function to add a new item
def add_item(name, quantity, price):
    cursor.execute("INSERT INTO inventory (name, quantity, price) VALUES (?, ?, ?)", (name, quantity, price))
    conn.commit()
    print("Item added successfully!")

# Function to view all items
def view_inventory():
    cursor.execute("SELECT * FROM inventory")
    items = cursor.fetchall()
    print("ID\tName\t\tQuantity\tPrice")
    for item in items:
        print(f"{item[0]}\t{item[1]}\t\t{item[2]}\t\t${item[3]}")

# Function to update an item's quantity or price
def update_item(item_id, quantity, price):
    cursor.execute("UPDATE inventory SET quantity = ?, price = ? WHERE id = ?", (quantity, price, item_id))
    conn.commit()
    print("Item updated successfully!")

# Function to delete an item
def delete_item(item_id):
    cursor.execute("DELETE FROM inventory WHERE id = ?", (item_id,))
    conn.commit()
    print("Item deleted successfully!")

# Function to search for an item
def search_item(search_term):
    cursor.execute("SELECT * FROM inventory WHERE name LIKE ?", ('%' + search_term + '%',))
    items = cursor.fetchall()
    if items:
        print("ID\tName\t\tQuantity\tPrice")
        for item in items:
            print(f"{item[0]}\t{item[1]}\t\t{item[2]}\t\t${item[3]}")
    else:
        print("No items found.")

# Main menu
def main():
    while True:
        print("\nInventory Tracker")
        print("1. Add Item")
        print("2. View Inventory")
        print("3. Update Item")
        print("4. Delete Item")
        print("5. Search Item")
        print("6. Exit")
        choice = input("Choose an option: ")

        if choice == "1":
            name = input("Enter item name: ")
            quantity = int(input("Enter item quantity: "))
            price = float(input("Enter item price: "))
            add_item(name, quantity, price)
        elif choice == "2":
            view_inventory()
        elif choice == "3":
            item_id = int(input("Enter item ID to update: "))
            quantity = int(input("Enter new quantity: "))
            price = float(input("Enter new price: "))
            update_item(item_id, quantity, price)
        elif choice == "4":
            item_id = int(input("Enter item ID to delete: "))
            delete_item(item_id)
        elif choice == "5":
            search_term = input("Enter item name to search: ")
            search_item(search_term)
        elif choice == "6":
            print("Exiting program. Goodbye!")
            break
        else:
            print("Invalid option. Please try again.")

    conn.close()

# Run the program
if __name__ == "__main__":
    main()
