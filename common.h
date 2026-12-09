#ifndef COMMON_H
#define COMMON_H

#define MAX_FOOD 50
#define MAX_ITEMS 30
#define NAME_LEN 50
#define PHONE_LEN 20

typedef struct {
    int id;
    char name[NAME_LEN];
    float price;
    int available;
} FoodItem;

typedef struct {
    int id;
    char name[NAME_LEN];
    char phone[PHONE_LEN];
} Customer;

typedef struct {
    int foodId;
    char foodName[NAME_LEN];
    int quantity;
    float unitPrice;
} OrderItem;

typedef union {
    char cardLastFour[5];
    char upiId[NAME_LEN];
    float cashReceived;
} PaymentInfo;

typedef struct {
    int orderId;
    Customer customer;
    OrderItem items[MAX_ITEMS];
    int itemCount;
    float subtotal;
    float discount;
    float tax;
    float total;
    char paymentMode[10];
    PaymentInfo payment;
} Order;

extern float taxRate;

/* Member 1: Menu management */
void initializeMenu(FoodItem menu[], int *count);
void displayMenu(const FoodItem menu[], int count);
void addFood(FoodItem menu[], int *count);
int findFood(const FoodItem menu[], int count, int id);

/* Member 2: Customer and ordering */
void placeOrder(const FoodItem menu[], int menuCount, Order *order);
void showOrder(const Order *order);
int getNextOrderId(void);

/* Member 3: Billing and payment */
void calculateBill(Order *order);
void acceptPayment(Order *order);
void printBill(const Order *order);

/* Member 4: Reports and file handling */
void saveMenu(const FoodItem menu[], int count);
void saveOrder(const Order *order);
void generateSalesReport(void);

#endif
