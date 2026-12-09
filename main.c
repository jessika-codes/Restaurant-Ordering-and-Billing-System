#include <stdio.h>
#include "common.h"

float taxRate = 0.05f; /* shared setting; declared extern in common.h */

int main(void) {
    FoodItem menu[MAX_FOOD];
    int menuCount = 0, choice;
    Order currentOrder;

    initializeMenu(menu, &menuCount);
    saveMenu(menu, menuCount);

    do {
        printf("\n========== RESTAURANT MANAGEMENT SYSTEM ==========\n");
        printf("1. Display food menu\n");
        printf("2. Add food item\n");
        printf("3. Place customer order\n");
        printf("4. Generate sales report\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                displayMenu(menu, menuCount);
                break;
            case 2:
                addFood(menu, &menuCount);
                break;
            case 3:
                placeOrder(menu, menuCount, &currentOrder);
                if (currentOrder.orderId != 0) {
                    calculateBill(&currentOrder);
                    acceptPayment(&currentOrder);
                    printBill(&currentOrder);
                    saveOrder(&currentOrder);
                    printf("Order and bill saved successfully.\n");
                }
                break;
            case 4:
                generateSalesReport();
                break;
            case 5:
                printf("Thank you! Restaurant system closed.\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 5);

    return 0;
}
