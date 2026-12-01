#include <stdio.h>

void PrintScores(int scores[], int length);
int CalculateTotal(int scores[], int length);
double CalculateAverage(int total, int length);
int FindHighest(int scores[], int length);
int CountPassed(int scores[], int length, int passLimit);

int main(void)
{
    int scores[] = { 72, 45, 91, 64, 38, 78 };
    int length = sizeof(scores) / sizeof(scores[0]);

    printf("Exam scores:\n");

    PrintScores(scores, length);

    int total = CalculateTotal(scores, length);
    double average = CalculateAverage(total, length);
    int highest = FindHighest(scores, length);
    int passed = CountPassed(scores, length, 50);

    printf("\nTotal: %d\n", total);
    printf("Average: %.1f\n", average);
    printf("Highest score: %d\n", highest);
    printf("Passed: %d\n", passed);
    printf("\n");

    return 0;
}

void PrintScores(int scores[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", scores[i]);
    }

    printf("\n");
}

int CalculateTotal(int scores[], int length)
{
    int total = 0;

    for (int i = 0; i < length; i++)
    {
        total += scores[i];
    }

    return total;
}

double CalculateAverage(int total, int length)
{
    return (double)total / length;
}

int FindHighest(int scores[], int length)
{
    int highest = scores[0];

    for (int i = 1; i < length; i++)
    {
        if (scores[i] > highest)
        {
            highest = scores[i];
        }
    }

    return highest;
}

int CountPassed(int scores[], int length, int passLimit)
{
    int passed = 0;

    for (int i = 0; i < length; i++)
    {
        if (scores[i] >= passLimit)
        {
            passed++;
        }
    }

    return passed;
}
