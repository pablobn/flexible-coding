#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int amount = 8;
    float price = 4.50f;
    short discount = 5;
    long orderNumber = 123456L;
    double total;
    bool paid = true;
    char category = 'A';

    /// Calculate the price before the discount.
    total = amount * price;

    /// Calculate and subtract the percentage discount.
    double discountAmount = total * ((double)discount / 100);
    total = total - discountAmount;

    /// Display the order information.
    printf("Order number: %ld\n", orderNumber);
    printf("Category: %c\n", category);
    printf("Amount: %d\n", amount);
    printf("Price per item: %.2f\n", price);
    printf("Discount: %d%%\n", discount);
    printf("Total: %.2f\n", total);

    /// Display whether the order has been paid.
    if (paid == true)
    {
        printf("Order has been paid.\n");
    }

    return 0;
}
