#ifndef SIGNAL_H
#define SIGNAL_H

#define N 5

// Display the five signal samples
void displaySignal(const float samples[ ], int size);

// Calculate and return the mean value
float calculateMean(const float *samples, int size);

// Calculate and return the RMS value
float calculateRMS(const float *samples, int size);

// Find minimum and maximum using pointers
void findMinMax(const float *samples, int size,
         float *min, float *max);

// Calculate peak-to-peak amplitude
float calculatePeakToPeak(const float *samples, int size);

// Apply moving average filter
// filtered is an output array passed using a pointer
void movingAverage(const float *samples, float *filtered, int size);

#endif
