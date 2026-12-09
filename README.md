# Restaurant Ordering and Billing Management System

## Problem statement
Develop a restaurant management application to display menus, accept customer orders, manage food quantities, calculate bills, apply discounts and generate daily sales reports.

## Features
- Display a food menu and add new menu items.
- Enter customer details and place an order with multiple food items.
- Combine repeated selections of the same food item.
- Calculate subtotal, a 10% discount for orders of Rs. 500 or more, 5% tax, and final total.
- Record cash, card or UPI payment information.
- Save menu, order and billing information in text files.
- Generate a sales report from saved bills.

## Files
- `main.c` – main menu and integration.
- `common.h` – structures, union, shared declarations and function prototypes.
- `menu.c` – menu module (Member 1).
- `order.c` – customer and order module (Member 2).
- `billing.c` – billing and payment module (Member 3).
- `reports.c` – file handling and sales report module (Member 4).

## Compile and run
### GCC / Linux / macOS / MinGW
```bash
gcc -std=c11 -Wall -Wextra main.c menu.c order.c billing.c reports.c -o restaurant
./restaurant
```
On Windows Command Prompt:
```bash
gcc -std=c11 -Wall -Wextra main.c menu.c order.c billing.c reports.c -o restaurant.exe
restaurant.exe
```

Run the program from a folder where it can create `menu.txt`, `orders.txt` and `bills.txt`.

## Required C concepts
1. **Arrays:** `FoodItem menu[MAX_FOOD]` and `OrderItem items[MAX_ITEMS]`.
2. **Functions:** `displayMenu`, `placeOrder`, `calculateBill`, `generateSalesReport`, plus supporting functions.
3. **Pointers:** arrays, order records and menu counts are passed using pointers.
4. **Structures:** `FoodItem`, `Customer`, `OrderItem`, `Order`.
5. **Union:** `PaymentInfo` stores one of cash received, card last four digits or UPI ID.
6. **File pointers:** `FILE *` is used to save menu, order and billing records and read the sales report.
7. **Storage classes:** `static` for order numbering, `register` for the order loop counter, `auto` for a temporary bill total, and `extern` for the shared tax rate.

## Algorithm
1. Start the program and initialize the menu.
2. Display the main menu.
3. Read the user's choice.
4. If menu display is selected, print all available food items.
5. If add food is selected, collect the name and price and save the menu.
6. If placing an order, read customer details and food IDs/quantities.
7. Calculate subtotal, apply discount if eligible, calculate tax and final amount.
8. Accept payment method and print the bill.
9. Save order and billing records in files.
10. If sales report is selected, read saved billing records and display total sales.
11. Repeat until Exit is selected.
12. Stop.

## Sample test
- Select `3` to place an order.
- Customer name: `Arun`; phone: `9876543210`.
- Select food ID `2`, quantity `2`; then food ID `7`, quantity `2`; enter `0` to finish.
- Select cash payment and enter the amount received.
- The bill should show subtotal Rs. 130.00, discount Rs. 0.00, tax Rs. 6.50 and total Rs. 136.50.
- Select `4` to view the sales report.

## Team contribution
- Member 1: Menu Management (`menu.c`)
- Member 2: Customer and Ordering (`order.c`)
- Member 3: Billing and Payment (`billing.c`)
- Member 4: Reports and File Handling (`reports.c`)
- Integration: `main.c` and `common.h` are shared integration files. Each member should understand, test and commit their own module from their own GitHub account.

## Notes
- This is an educational console-based mini project, not a production payment system.
- The sample menu is initialized when the program starts. Added menu items are saved to `menu.txt`, but this starter version does not reload custom items on the next run.
- Discounts and tax are demonstration settings and can be changed according to faculty instructions.
