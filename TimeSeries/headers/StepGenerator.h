#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "headers/TimeSeriesGenerator.h"
#include <vector>
using namespace std;

class StepGenerator : public TimeSeriesGenerator {
    public : 
        StepGenerator(int);
        vector<double> generateTimeSeries(int);
};

#endif