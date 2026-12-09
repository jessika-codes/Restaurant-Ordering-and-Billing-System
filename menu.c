#include <stdio.h>
#include <string.h>
#include "common.h"

void initializeMenu(FoodItem menu[], int *count) {
    FoodItem defaults[] = {
        {1, "Idli", 30.0f, 1},
        {2, "Dosa", 50.0f, 1},
        {3, "Pongal", 45.0f, 1},
        {4, "Meals", 100.0f, 1},
        {5, "Veg Fried Rice", 90.0f, 1},
        {6, "Paneer Butter Masala", 130.0f, 1},
        {7, "Tea", 15.0f, 1},
        {8, "Coffee", 20.0f, 1}
    };
    int i;
    *count = (int)(sizeof(defaults) / sizeof(defaults[0]));
    for (i = 0; i < *count; i++) menu[i] = defaults[i];
}

void displayMenu(const FoodItem menu[], int count) {
    int i;
    printf("\n================ RESTAURANT MENU ================\n");
    printf("%-5s %-28s %-10s %-10s\n", "ID", "Food item", "Price", "Status");
    for (i = 0; i < count; i++) {
        printf("%-5d %-28s Rs.%-7.2f %-10s\n",
               menu[i].id, menu[i].name, menu[i].price,
               menu[i].available ? "Available" : "Unavailable");
    }
}

void addFood(FoodItem menu[], int *count) {
    FoodItem *newItem;
    if (*count >= MAX_FOOD) {
        printf("Menu is full. Cannot add more items.\n");
        return;
    }
    newItem = &menu[*count];
    newItem->id = (*count == 0) ? 1 : menu[*count - 1].id + 1;
    printf("Enter food name (one word): ");
    scanf("%49s", newItem->name);
    printf("Enter price: Rs. ");
    if (scanf("%f", &newItem->price) != 1 || newItem->price <= 0) {
        printf("Invalid price. Item not added.\n");
        while (getchar() != '\n');
        return;
    }
    newItem->available = 1;
    (*count)++;
    printf("Food item added successfully. ID: %d\n", newItem->id);
    saveMenu(menu, *count);
}

int findFood(const FoodItem menu[], int count, int id) {
    int i;
    for (i = 0; i < count; i++) {
        if (menu[i].id == id && menu[i].available) return i;
    }
    return -1;
}
