#include <stdio.h>
#include "regression.h"
#include "knn.h"
#include "input.h"

int main(void)
{
    int option = -1;

    while (option != 0)
    {
        printf("\n=== Flexible Coding Patterns ===\n");
        printf("1) Linear regression (Machine Learning, project 1)\n");
        printf("2) KNN (Machine Learning, project 5)\n");
        printf("0) Exit\n");
        int status = readInt("Choose an option: ", &option);

        if (status == -1)
        {
            printf("\n");
            break;
        }
        if (status == 0)
        {
            option = -1;
            printf("Please write a number.\n");
            continue;
        }

        switch (option)
        {
        case 1:
            runRegression();
            break;
        case 2:
            runKnn();
            break;
        case 0:
            printf("Bye!\n");
            break;
        default:
            printf("Unknown option.\n");
            break;
        }
    }

    return 0;
}
