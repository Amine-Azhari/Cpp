#include "headers/GaussianGenerator.h"
#include <iostream>
#include <cmath>

GaussianGenerator::GaussianGenerator(double _avg, double _std, int _seed) : 
TimeSeriesGenerator(_seed),
std(_std),
avg(_avg)
{
    srand(_seed);
}

double GaussianGenerator::boxMuller() {
    double u1 = (rand() + 1)/(RAND_MAX + 1);
    double u2 = (rand() + 1)/(RAND_MAX + 1);

    double z = sqrt(-2.0 * log(u1)) * cos(2.0 * 3.14 * u2);

    double x = avg + std * z;
    return x;
}

vector<double> GaussianGenerator::generateTimeSeries(int size)
{
    vector<double> result(size);

    for (int i = 0; i < size; ++i) {
        result.push_back(boxMuller());
    }

    return result;
}