#ifndef REGRESSION_H
#define REGRESSION_H

#define CAR_COUNT 10

/// One car of the training data.
typedef struct
{
    double year;
    double price;
} Car;

/// The fitted line: price = slope * year + intercept.
typedef struct
{
    double slope;
    double intercept;
} LineModel;

void runRegression(void);

#endif
