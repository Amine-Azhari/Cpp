#include "headers/TimeSeriesGenerator.h"
#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator() : seed(42) {}
TimeSeriesGenerator::TimeSeriesGenerator(int _seed) : seed(_seed) {}

void TimeSeriesGenerator::printTimeSeries(const vector<double> serie) {
    cout << "Serie : " << endl;
    for (double d:serie) {
        cout << d << endl;
    }
}