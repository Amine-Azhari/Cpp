#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "headers/TimeSeriesGenerator.h"
#include <vector>
using namespace std;

class GaussianGenerator : public TimeSeriesGenerator {
    protected :
        double avg;
        double std;

    public : 
        GaussianGenerator(double, double, int);
        double boxMuller();
        vector<double> generateTimeSeries(int);
};

#endif