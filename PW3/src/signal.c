#include <stdio.h>
#include <math.h>
#include "signal.h"
#include <math.h>
#include "signal.h"

// Exercise 1: Display the signal samples
void displaySignal(const float samples[], int size){
   int i;
   printf("\nSignal samples:\n");
   for (i = 0; i < size; i++)
   {
      printf("x%d = %.2f\n", i + 1, samples[i]);
   }
}
// Exercise 2: Calculate the mean value
float calculateMean(const float *samples, int size){
   float sum = 0;
   int i;
   for (i = 0; i < size; i++){
    sum += samples[i];
   }
   return sum / size;
}


// Exercise 3: Calculate the RMS value
float calculateRMS(const float *samples, int size)
{
   float sum = 0;
   int i;
   for (i = 0; i < size; i++)
   {
      sum += samples[i] * samples[i];
   }

    return sqrt(sum / size);
}


// Exercise 3: Find minimum and maximum values
void findMinMax(const float *samples, int size, float *min, float *max)
{
   int i;

    // Initialize minimum and maximum with the first sample
    *min = samples[0];
    *max = samples[0];

    for (i = 1; i < size; i++)
    {
      if (samples[i] < *min)
      {
          *min = samples[i];
      }
      if (samples[i] > *max)
      {
          *max = samples[i];
      }
    }
}

// Exercise 3: Calculate peak-to-peak amplitude
float calculatePeakToPeak(const float *samples, int size)
{
   float min, max;
   findMinMax(samples, size, &min, &max);
   return max - min;
}
// Exercise 4: Moving average filter
void movingAverage(const float *samples, float *filtered, int size)
{
   int i;
   // First sample: average of two neighboring samples
   filtered[0] = (samples[0] + samples[1]) / 2.0;

    // Middle samples: average of three neighboring samples
    for (i = 1; i < size - 1; i++)
    {
       filtered[i] = (samples[i - 1] +
                  samples[i] +
                  samples[i + 1]) / 3.0;
    }
    // Last sample: average of two neighboring samples
    filtered[size - 1] =
       (samples[size - 2] + samples[size - 1]) / 2.0;
}
