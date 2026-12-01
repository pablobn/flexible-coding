#ifndef KNN_H
#define KNN_H

#define POINT_COUNT 10
#define K 3

/// A known point: its position, its group (0 = A, 1 = B) and, while
/// classifying, its distance to the new point.
typedef struct
{
    int x;
    int y;
    int label;
    double distance;
} Point;

void runKnn(void);

#endif
