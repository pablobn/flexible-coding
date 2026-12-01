#include <stdio.h>

int main(void)
{
    int loops = 5;
    float value = 3.2f;

    for(int i = 0; i < loops; i++)
    {
        value += 0.75f;
    }
    printf("Value should be 6.95. It is %.2f. ", value);
    printf("\n");
    return 0;
}
