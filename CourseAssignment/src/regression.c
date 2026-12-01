#include <stdio.h>
#include "regression.h"
#include "input.h"

static const Car cars[CAR_COUNT] = {
    { 2008, 4500 }, { 2010, 6000 }, { 2011, 6800 }, { 2012, 7500 }, { 2014, 9800 },
    { 2015, 11000 }, { 2016, 12500 }, { 2018, 16000 }, { 2019, 18500 }, { 2021, 23000 },
};

/// Simple linear regression with one feature (least squares):
///   slope     = sum((x - meanX) * (y - meanY)) / sum((x - meanX)^2)
///   intercept = meanY - slope * meanX
/// In Python this was LinearRegression().fit(X, y) from scikit-learn.
static LineModel fitLine(void)
{
    LineModel model;
    double meanX = 0.0;
    double meanY = 0.0;

    for (int i = 0; i < CAR_COUNT; i++)
    {
        meanX += cars[i].year;
        meanY += cars[i].price;
    }
    meanX /= CAR_COUNT;
    meanY /= CAR_COUNT;

    double top = 0.0;
    double bottom = 0.0;

    for (int i = 0; i < CAR_COUNT; i++)
    {
        top += (cars[i].year - meanX) * (cars[i].price - meanY);
        bottom += (cars[i].year - meanX) * (cars[i].year - meanX);
    }

    model.slope = top / bottom;
    model.intercept = meanY - model.slope * meanX;
    return model;
}

static double predict(LineModel model, double year)
{
    return model.slope * year + model.intercept;
}

/// R^2 tells how well the line fits the data (1.0 = perfect).
/// In Python this was r2_score(y, y_pred).
static double rSquared(LineModel model)
{
    double meanY = 0.0;

    for (int i = 0; i < CAR_COUNT; i++)
    {
        meanY += cars[i].price;
    }
    meanY /= CAR_COUNT;

    double errorSum = 0.0;
    double totalSum = 0.0;

    for (int i = 0; i < CAR_COUNT; i++)
    {
        double error = cars[i].price - predict(model, cars[i].year);
        errorSum += error * error;
        totalSum += (cars[i].price - meanY) * (cars[i].price - meanY);
    }

    return 1.0 - errorSum / totalSum;
}

void runRegression(void)
{
    printf("\n--- Linear regression: car price from year ---\n");
    printf("Training data:\n");
    for (int i = 0; i < CAR_COUNT; i++)
    {
        printf("  %.0f -> %.0f EUR\n", cars[i].year, cars[i].price);
    }

    LineModel model = fitLine();

    printf("\nLine: price = %.2f * year + %.2f\n", model.slope, model.intercept);
    printf("Each year newer adds about %.0f EUR to the price.\n", model.slope);
    printf("R^2 = %.3f\n", rSquared(model));

    do
    {
        int year;

        if (readInt("\nYear of the car to predict: ", &year) != 1)
        {
            printf("Please write a year, for example 2017.\n");
            continue;
        }

        double predicted = predict(model, year);

        if (predicted < 0)
        {
            printf("The model predicts a negative price: that year is too far from the data.\n");
        }
        else
        {
            printf("Predicted price for a %d car: %.0f EUR\n", year, predicted);
        }
    } while (askAgain("Predict another one? (y/n): "));
}
