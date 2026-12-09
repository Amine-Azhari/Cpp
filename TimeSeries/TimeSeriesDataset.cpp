#include "headers/TimeSeriesDataset.h"

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain) : 
znormalize(_znormalize),
isTrain(_isTrain)
{

}

double TimeSeriesDataset::avg(vector<double> serie)
{
    if (serie.empty()) {
        return 0.0;
    }

    double sum = 0.0;
    for (double x : serie) {
        sum += x;
    }

    return sum / serie.size();
}

double TimeSeriesDataset::std(vector<double> serie, double m)
{
    if (serie.empty()) {
        return 0.0;
    }

    double sum = 0.0;
    for (double x : serie) {
        double diff = x - m;
        sum += diff * diff;
    }

    double variance = sum / serie.size();
    return sqrt(variance);
}


vector<double> TimeSeriesDataset::zNormalize(vector<double> serie)
{
    vector<double> result;
    result.reserve(serie.size());

    if (serie.empty()) {
        return result;
    }

    double m = avg(serie);
    double s = std(serie, m);

    for (double x : serie) {
        double z = (x - m) / s;
        result.push_back(z);
    }

    return result;
}

int TimeSeriesDataset::getSize() const
{
    return numberOfSamples;
}

const vector<double>& TimeSeriesDataset::getSeries(int index) const
{
    return data[index];
}

int TimeSeriesDataset::getLabel(int index) const
{
    return labels[index];
}

int TimeSeriesDataset::getMaxLength() const
{
    return maxLength;
}