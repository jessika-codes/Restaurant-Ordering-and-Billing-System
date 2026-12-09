#include <stdio.h>
#include "common.h"

void saveMenu(const FoodItem menu[], int count) {
    FILE *fp = fopen("menu.txt", "w"); /* file pointer */
    int i;
    if (fp == NULL) {
        printf("Warning: Could not save menu file.\n");
        return;
    }
    for (i = 0; i < count; i++)
        fprintf(fp, "%d,%s,%.2f,%d\n", menu[i].id, menu[i].name,
                menu[i].price, menu[i].available);
    fclose(fp);
}

void saveOrder(const Order *order) {
    FILE *orderFile = fopen("orders.txt", "a");
    FILE *billFile = fopen("bills.txt", "a");
    int i;
    if (orderFile == NULL || billFile == NULL) {
        printf("Warning: Could not save one or more records.\n");
        if (orderFile) fclose(orderFile);
        if (billFile) fclose(billFile);
        return;
    }
    fprintf(orderFile, "Order ID: %d | Customer: %s | Phone: %s\n",
            order->orderId, order->customer.name, order->customer.phone);
    for (i = 0; i < order->itemCount; i++)
        fprintf(orderFile, "  %s x %d @ Rs. %.2f\n",
                order->items[i].foodName, order->items[i].quantity,
                order->items[i].unitPrice);
    fprintf(orderFile, "Total: Rs. %.2f | Payment: %s\n\n",
            order->total, order->paymentMode);
    fprintf(billFile, "%d,%s,%.2f,%.2f,%.2f,%.2f,%s\n",
            order->orderId, order->customer.name, order->subtotal,
            order->discount, order->tax, order->total, order->paymentMode);
    fclose(orderFile);
    fclose(billFile);
}

void generateSalesReport(void) {
    FILE *fp = fopen("bills.txt", "r");
    int id, count = 0;
    char customer[50], payment[10];
    float subtotal, discount, tax, total, grandTotal = 0.0f;
    if (fp == NULL) {
        printf("No sales records found yet.\n");
        return;
    }
    printf("\n================ SALES REPORT ================\n");
    printf("%-8s %-18s %-10s %-10s\n", "Order", "Customer", "Total", "Payment");
    while (fscanf(fp, "%d,%49[^,],%f,%f,%f,%f,%9s",
                  &id, customer, &subtotal, &discount, &tax, &total, payment) == 7) {
        printf("%-8d %-18s Rs.%-7.2f %-10s\n", id, customer, total, payment);
        grandTotal += total;
        count++;
    }
    printf("-----------------------------------------------\n");
    printf("Number of orders: %d\nTotal sales: Rs. %.2f\n", count, grandTotal);
    fclose(fp);
}
