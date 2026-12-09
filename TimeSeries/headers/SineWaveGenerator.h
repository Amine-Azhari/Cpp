#ifndef SINEWAVEGENERATOR_H
#define SINEWAVEGENERATOR_H

#include "headers/TimeSeriesGenerator.h"
#include <vector>
using namespace std;

class SinWaveGenerator : public TimeSeriesGenerator {
    protected :
        double amplitude;
        double frequency;
        double phase;

    public : 
        SinWaveGenerator(int, double, double, double);
        vector<double> generateTimeSeries(int);
};

#endif