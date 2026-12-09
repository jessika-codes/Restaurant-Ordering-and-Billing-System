
# PROJECT DOCUMENTATION
## Restaurant Ordering and Billing Management System

### 1. Project Overview
The Restaurant Ordering and Billing Management System is a
console-based application developed using the C programming
language.

The main purpose of this project is to simplify restaurant
operations by managing food menus, customer orders, bill
calculations, payment details and sales reports.

### 2. Problem Statement
Manual restaurant billing can lead to calculation errors,
time consumption and difficulty in maintaining customer
order records.

This project provides a simple computerized solution to
manage restaurant activities efficiently.

### 3. Objectives
- To display and manage food menu items.
- To accept customer details and food orders.
- To calculate bills automatically.
- To apply discounts and taxes.
- To record different payment methods.
- To store order and billing details in files.
- To generate sales reports.

### 4. Modules

#### Module 1: Menu Management
File: menu.c

- Displays available food items.
- Allows the restaurant to add new food items.
- Stores menu details.
- Maintains food IDs, names and prices.

#### Module 2: Customer and Order Management
File: order.c

- Collects customer details.
- Accepts multiple food selections.
- Records item quantities.
- Combines repeated food selections.
- Calculates the order subtotal.

#### Module 3: Billing and Payment
File: billing.c

- Calculates the total bill.
- Applies a 10% discount for eligible orders.
- Calculates 5% tax.
- Accepts cash, card or UPI payment.
- Displays the final bill.

#### Module 4: Reports and File Handling
File: reports.c

- Saves order information.
- Stores billing records.
- Reads previously saved records.
- Generates sales reports.

### 5. C Programming Concepts Used

| Concept | Application |
|---|---|
| Arrays | Store food menu and order items |
| Functions | Divide the program into modules |
| Pointers | Pass data between functions |
| Structures | Store customer, food and order details |
| Union | Store payment information |
| File Pointers | Read and write records |
| Storage Classes | Manage variable storage and scope |

### 6. Billing Calculation

Subtotal = Sum of (Quantity × Price)

Discount = 10% of Subtotal
(Only when subtotal is Rs. 500 or above)

Tax = 5% of (Subtotal - Discount)

Final Bill = Subtotal - Discount + Tax

### 7. Files Used

- main.c – Main program and menu options.
- common.h – Structures and function declarations.
- menu.c – Food menu management.
- order.c – Customer and order management.
- billing.c – Bill calculation and payment.
- reports.c – File handling and sales reports.
- menu.txt – Stores menu information.
- orders.txt – Stores order information.
- bills.txt – Stores billing information.

### 8. Algorithm

1. Start the program.
2. Initialize the food menu.
3. Display the main menu.
4. Accept the user's choice.
5. Display or add food items.
6. Collect customer details.
7. Accept food selections and quantities.
8. Calculate the subtotal.
9. Apply discount and tax.
10. Accept the payment method.
11. Display the final bill.
12. Save order and billing information.
13. Generate sales reports when requested.
14. Repeat until the user selects Exit.
15. Stop the program.

### 9. Advantages

- Reduces manual calculation errors.
- Saves time during billing.
- Maintains customer order records.
- Provides automatic bill generation.
- Makes sales tracking easier.
- Demonstrates practical C programming concepts.

### 10. Future Enhancements

- Add a graphical user interface.
- Introduce food stock management.
- Add customer login facilities.
- Generate printable bills.
- Connect the application to a database.
- Develop an online food ordering system.

### 11. Conclusion

The Restaurant Ordering and Billing Management System
provides a simple solution for managing restaurant activities.

This project helped us understand how C programming
concepts can be applied to a real-world problem. It also
improved our knowledge of modular programming, file
handling, structures, unions and pointers.

The project can be further improved by adding advanced
features such as inventory management and database
connectivity.
