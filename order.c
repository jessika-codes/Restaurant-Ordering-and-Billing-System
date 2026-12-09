#include <stdio.h>
#include <string.h>
#include "common.h"

static int orderCount = 1000; /* static: retains value between calls */

int getNextOrderId(void) {
    return ++orderCount;
}

void placeOrder(const FoodItem menu[], int menuCount, Order *order) {
    int id, qty, index;
    register int i;
    order->orderId = getNextOrderId();
    order->itemCount = 0;
    order->subtotal = order->discount = order->tax = order->total = 0.0f;

    printf("\nEnter customer name (one word): ");
    scanf("%49s", order->customer.name);
    printf("Enter customer phone number: ");
    scanf("%19s", order->customer.phone);
    order->customer.id = order->orderId;

    displayMenu(menu, menuCount);
    printf("\nEnter food ID (0 to finish): ");
    while (scanf("%d", &id) == 1 && id != 0) {
        index = findFood(menu, menuCount, id);
        if (index < 0) {
            printf("Invalid/unavailable food ID. Try again: ");
            continue;
        }
        if (order->itemCount >= MAX_ITEMS) {
            printf("Maximum order items reached.\n");
            break;
        }
        printf("Enter quantity: ");
        if (scanf("%d", &qty) != 1 || qty <= 0) {
            printf("Invalid quantity.\n");
            while (getchar() != '\n');
            printf("Enter food ID (0 to finish): ");
            continue;
        }

        /* Combine repeated selections of the same food item. */
        for (i = 0; i < order->itemCount; i++) {
            if (order->items[i].foodId == id) break;
        }
        if (i < order->itemCount) {
            order->items[i].quantity += qty;
        } else {
            OrderItem *item = &order->items[order->itemCount++];
            item->foodId = id;
            strcpy(item->foodName, menu[index].name);
            item->quantity = qty;
            item->unitPrice = menu[index].price;
        }
        printf("Added to order. Enter next food ID (0 to finish): ");
    }
    if (order->itemCount == 0) {
        printf("No items selected. Order cancelled.\n");
        order->orderId = 0;
        return;
    }
    showOrder(order);
}

void showOrder(const Order *order) {
    int i;
    printf("\n---------------- ORDER SUMMARY ----------------\n");
    printf("Order ID: %d | Customer: %s | Phone: %s\n",
           order->orderId, order->customer.name, order->customer.phone);
    for (i = 0; i < order->itemCount; i++) {
        printf("%-25s x %-3d Rs. %.2f\n",
               order->items[i].foodName, order->items[i].quantity,
               order->items[i].quantity * order->items[i].unitPrice);
    }
}
