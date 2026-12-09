#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include "headers/TimeSeriesGenerator.h"
#include <vector>
using namespace std;

class TimeSeriesDataset {
    private :
        bool znormalize;
        bool isTrain;
        vector<vector<double>> data;
        vector<int> labels;
        int maxLength;
        int numberOfSamples;

    public :
        TimeSeriesDataset(bool, bool);
        double avg(vector<double>);
        double std(vector<double>, double);
        vector<double> zNormalize(vector<double>);
        int getSize() const;
        const vector<double>& getSeries(int index) const;
        int getLabel(int index) const;
        int getMaxLength() const;
};

#endif