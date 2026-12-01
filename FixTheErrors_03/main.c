#include <stdio.h>
#include "distance.h"

int main(void)
{
    double kilometers = 10.0;
    double miles = 20.0;

    double convertedMiles = KilometersToMiles(kilometers);
    double convertedKilometers = MilesToKilometers(miles);

    printf("%.2f km = %.2f miles\n", kilometers, convertedMiles);
    printf("%.2f miles = %.2f km\n", miles, convertedKilometers);

    return 0;
}
