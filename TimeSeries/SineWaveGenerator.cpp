#include "headers/SineWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator(int _seed, double _amplitude, double _frequency, double _phase) :
TimeSeriesGenerator(_seed),
amplitude(_amplitude), 
frequency(_frequency), 
phase(_phase) 
{ 

}

vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    vector<double> result(size);

    for (int i = 0; i < size; i++) {
        result[i] = amplitude * sin(frequency * i + phase);
    }

    return result;
}