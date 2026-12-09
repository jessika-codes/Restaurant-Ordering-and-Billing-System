#include <stdio.h>
#include <string.h>
#include "common.h"

void calculateBill(Order *order) {
    int i;
    auto float runningTotal = 0.0f; /* auto: local automatic variable */
    for (i = 0; i < order->itemCount; i++) {
        runningTotal += order->items[i].quantity * order->items[i].unitPrice;
    }
    order->subtotal = runningTotal;
    order->discount = (runningTotal >= 500.0f) ? runningTotal * 0.10f : 0.0f;
    order->tax = (runningTotal - order->discount) * taxRate;
    order->total = runningTotal - order->discount + order->tax;
}

void acceptPayment(Order *order) {
    int choice;
    printf("\nPayment method:\n1. Cash\n2. Card\n3. UPI\nChoose: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid choice. Cash selected.\n");
        while (getchar() != '\n');
        choice = 1;
    }
    switch (choice) {
        case 2:
            strcpy(order->paymentMode, "CARD");
            printf("Enter last 4 digits of card: ");
            scanf("%4s", order->payment.cardLastFour);
            break;
        case 3:
            strcpy(order->paymentMode, "UPI");
            printf("Enter UPI ID: ");
            scanf("%49s", order->payment.upiId);
            break;
        default:
            strcpy(order->paymentMode, "CASH");
            printf("Cash received (Rs. %.2f): ", order->total);
            if (scanf("%f", &order->payment.cashReceived) != 1)
                order->payment.cashReceived = order->total;
            break;
    }
}

void printBill(const Order *order) {
    int i;
    printf("\n=============== FINAL BILL ===============\n");
    printf("Restaurant Ordering System\n");
    printf("Order ID: %d\nCustomer: %s\nPhone: %s\n",
           order->orderId, order->customer.name, order->customer.phone);
    printf("------------------------------------------\n");
    for (i = 0; i < order->itemCount; i++) {
        printf("%-22s %2d x %7.2f = Rs. %8.2f\n",
               order->items[i].foodName, order->items[i].quantity,
               order->items[i].unitPrice,
               order->items[i].quantity * order->items[i].unitPrice);
    }
    printf("------------------------------------------\n");
    printf("Subtotal       : Rs. %8.2f\n", order->subtotal);
    printf("Discount       : Rs. %8.2f\n", order->discount);
    printf("Tax (%.0f%%)     : Rs. %8.2f\n", taxRate * 100.0f, order->tax);
    printf("TOTAL          : Rs. %8.2f\n", order->total);
    printf("Payment method : %s\n", order->paymentMode);
    if (strcmp(order->paymentMode, "CASH") == 0) {
        printf("Cash received  : Rs. %8.2f\n", order->payment.cashReceived);
        printf("Change         : Rs. %8.2f\n",
               order->payment.cashReceived - order->total);
    } else if (strcmp(order->paymentMode, "CARD") == 0) {
        printf("Card ending    : ****%s\n", order->payment.cardLastFour);
    } else {
        printf("UPI ID         : %s\n", order->payment.upiId);
    }
    printf("==========================================\n");
}
