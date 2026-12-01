#include <stdio.h>

int main(void)
{
    int tickets = 7;
    float ticketPrice = 12.50f;
    short discountPercent = 15;

    double totalPrice;
    double discountRate;
    double discountAmount;
    double finalPrice;

    totalPrice = tickets * ticketPrice;

    discountRate = discountPercent / 100.0;

    discountAmount = totalPrice * discountRate;

    finalPrice = totalPrice - discountAmount;

    printf("Tickets: %d\n", tickets);
    printf("Price per ticket: %.2f\n", ticketPrice);
    printf("Total price: %.2f\n", totalPrice);
    printf("Discount: %d%%\n", discountPercent);
    printf("Discount amount: %.2f\n", discountAmount);
    printf("Final price: %.2f\n", finalPrice);

    return 0;
}
