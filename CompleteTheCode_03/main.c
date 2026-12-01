#include <stdio.h>
#include "rectangle.h"

int main(void)
{
    double width = 8.0;
    double height = 5.0;

    double area = RectangleArea(width, height);

    printf("Width: %.2f\n", width);
    printf("Height: %.2f\n", height);
    printf("Area: %.2f\n", area);

    double perimeter = RectanglePerimeter(width, height);
    printf("Perimeter: %.2f\n", perimeter);

    return 0;
}
