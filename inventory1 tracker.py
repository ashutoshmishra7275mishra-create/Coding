# Function to add a new product to the stock
def add_product(stock_list, product_name, quantity, price_per_unit):
    stock_list.append((product_name, quantity, price_per_unit))
    return sorted(stock_list, key=lambda item: item[0])  # Sort by product name


# Function to remove a product from the stock
def delete_product(stock_list, product_name):
    stock_list = [product for product in stock_list if product[0] != product_name]
    return sorted(stock_list, key=lambda item: item[0])  # Sort by product name


# Function to calculate the total value of the stock
def calculate_stock_value(stock_list):
    return sum(qty * price for _, qty, price in stock_list)


# Function to print the current stock information
def show_stock(stock_list):
    print("Current Stock Information:")
    for product_name, quantity, price in stock_list:
        print(f"Product: {product_name}, Quantity: {quantity}, Price per unit: ${price:.2f}")
    print(f"Total Stock Value: ${calculate_stock_value(stock_list):.2f}")


# Main program logic
def run_inventory_management():
    # Initial stock as a list of tuples (product_name, quantity, price_per_unit)
    stock = [
        ("Apples", 50, 0.5),
        ("Bananas", 30, 0.3),
        ("Oranges", 20, 0.7)
    ]

    stock = sorted(stock, key=lambda item: item[0])  # Initial sorting by product name
    show_stock(stock)

    # Adding a new product
    print("\nAdding 'Grapes' to the stock...")
    stock = add_product(stock, "Grapes", 40, 1.2)
    show_stock(stock)

    # Removing a product
    print("\nRemoving 'Bananas' from the stock...")
    stock = delete_product(stock, "Bananas")
    show_stock(stock)


if __name__ == "__main__":
    run_inventory_management()
