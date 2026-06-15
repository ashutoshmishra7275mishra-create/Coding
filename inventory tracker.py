# Function to add an item to the inventory
def add_item(inventory, item_name, quantity, price):
    inventory.append((item_name, quantity, price))
    return sorted(inventory, key=lambda x: x[0])  # Sort by item_name


# Function to remove an item from the inventory
def remove_item(inventory, item_name):
    inventory = [item for item in inventory if item[0] != item_name]
    return sorted(inventory, key=lambda x: x[0])  # Sort by item_name


# Function to calculate total inventory value
def calculate_total_value(inventory):
    return sum(quantity * price for _, quantity, price in inventory)


# Function to display the inventory
def display_inventory(inventory):
    print("Inventory:")
    for item_name, quantity, price in inventory:
        print(f"Item: {item_name}, Quantity: {quantity}, Price: ${price:.2f}")
    print(f"Total Inventory Value: ${calculate_total_value(inventory):.2f}")


# Main program
def main():
    # Initial inventory as a list of tuples
    inventory = [
        ("Apples", 50, 0.5),
        ("Bananas", 30, 0.3),
        ("Oranges", 20, 0.7)
    ]

    inventory = sorted(inventory, key=lambda x: x[0])  # Sort inventory initially
    display_inventory(inventory)

    # Add a new item
    print("\nAdding 'Grapes' to inventory...")
    inventory = add_item(inventory, "Grapes", 40, 1.2)
    display_inventory(inventory)

    # Remove an item
    print("\nRemoving 'Bananas' from inventory...")
    inventory = remove_item(inventory, "Bananas")
    display_inventory(inventory)


if __name__ == "__main__":
    main()
