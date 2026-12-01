#include <stdio.h>
#include <math.h>
#include "knn.h"
#include "input.h"
#include "libft.h"

static const Point points[POINT_COUNT] = {
    { 1, 1, 0, 0 }, { 2, 1, 0, 0 }, { 1, 2, 0, 0 }, { 3, 2, 0, 0 }, { 2, 3, 0, 0 },
    { 6, 6, 1, 0 }, { 7, 5, 1, 0 }, { 5, 7, 1, 0 }, { 8, 7, 1, 0 }, { 7, 8, 1, 0 },
};

static const char *groupNames[2] = { "A (bottom left)", "B (top right)" };

/// Sorts the points from the closest to the farthest (bubble sort).
static void sortByDistance(Point list[], int length)
{
    for (int pass = 0; pass < length - 1; pass++)
    {
        for (int j = 0; j < length - 1 - pass; j++)
        {
            if (list[j].distance > list[j + 1].distance)
            {
                Point temp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = temp;
            }
        }
    }
}

static int classify(int x, int y, Point nearest[K])
{
    Point list[POINT_COUNT];
    int votes[2];

    ft_memcpy(list, points, sizeof(points));

    for (int i = 0; i < POINT_COUNT; i++)
    {
        double dx = list[i].x - x;
        double dy = list[i].y - y;
        list[i].distance = sqrt(dx * dx + dy * dy);
    }

    sortByDistance(list, POINT_COUNT);

    ft_bzero(votes, sizeof(votes));
    for (int i = 0; i < K; i++)
    {
        nearest[i] = list[i];
        votes[list[i].label]++;
    }

    return votes[1] > votes[0] ? 1 : 0;
}

void runKnn(void)
{
    printf("\n--- KNN: which group does a new point belong to? (K = %d) ---\n", K);
    printf("Known points:\n");
    for (int i = 0; i < POINT_COUNT; i++)
    {
        printf("  (%d, %d) -> group %s\n", points[i].x, points[i].y, groupNames[points[i].label]);
    }

    do
    {
        int x;
        int y;
        Point nearest[K];

        if (readInt("\nx of the new point: ", &x) != 1 || readInt("y of the new point: ", &y) != 1)
        {
            printf("Please write whole numbers, for example 4.\n");
            continue;
        }

        int group = classify(x, y, nearest);

        printf("The %d nearest points:\n", K);
        for (int i = 0; i < K; i++)
        {
            printf("  (%d, %d) group %s, distance %.2f\n",
                   nearest[i].x, nearest[i].y, groupNames[nearest[i].label], nearest[i].distance);
        }
        printf("Result: (%d, %d) belongs to group %s\n", x, y, groupNames[group]);
    } while (askAgain("Classify another one? (y/n): "));
}
