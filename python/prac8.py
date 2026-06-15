def sort(list1, order):
    if order == "A":
        sorted_list = sorted(list1)
    elif order == "D":
        sorted_list = sorted(list1, reverse=True)
    else:
        print("Invalid input. Please enter 'A' for ascending or 'D' for descending.")
        return
    print(sorted_list)

list1 = input("Enter the list elements:\n").split()
list1 = [int(n) for n in list1]
order = input("Enter 'A' for Ascending or 'D' for Descending:\n")

sort(list1, order)



