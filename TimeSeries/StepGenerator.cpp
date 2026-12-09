#include "headers/StepGenerator.h"

StepGenerator::StepGenerator(int _seed) : TimeSeriesGenerator(_seed) 
{
    srand(_seed);
}

vector<double> StepGenerator::generateTimeSeries(int size) {
    vector<double> result(size);
    result[0] = 0;

    for (int i = 1; i < size; ++i) {
        double random = (rand() + 1)/(RAND_MAX + 1);
        if (random <= 0.5 ) {
            result[i] = result[i-1];
        }
        else {
            result[i] = rand() % 101;
        }
    }
    return result;
}