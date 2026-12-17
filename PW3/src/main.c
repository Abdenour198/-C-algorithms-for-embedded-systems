#include <stdio.h>
#include "signal.h"
int main()
{
  // Array containing the five input samples
  float samples[N];

  // Array containing the filtered samples
  float filtered[N];

  // Variables for signal characteristics
  float mean, rms;
  float min, max, peakToPeak;

  int i;

  // Read the five signal samples
  printf("Enter the five signal samples:\n");

  for (i = 0; i < N; i++)
  {
    printf("Sample %d: ", i + 1);
    scanf("%f", &samples[i]);
  }

  // Exercise 1: Display the original signal
  printf("\n========== ORIGINAL SIGNAL ==========\n");

  displaySignal(samples, N);

  // Exercise 2: Calculate the mean value
  mean = calculateMean(samples, N);

  // Exercise 3: Calculate signal characteristics
  rms = calculateRMS(samples, N);

  findMinMax(samples, N, &min, &max);

  peakToPeak = calculatePeakToPeak(samples, N);

    // Exercise 4: Apply moving average filter
    movingAverage(samples, filtered, N);

    // Display all calculated results
    printf("\n========== SIGNAL CHARACTERISTICS ==========\n");

    printf("Mean value = %.2f\n", mean);
    printf("RMS value = %.2f\n", rms);
    printf("Minimum value = %.2f\n", min);
    printf("Maximum value = %.2f\n", max);
    printf("Peak-to-peak amplitude = %.2f\n", peakToPeak);

    // Display filtered samples
    printf("\n========== FILTERED SIGNAL ==========\n");

    for (i = 0; i < N; i++)
    {
      printf("y%d = %.2f\n", i + 1, filtered[i]);
    }

    return 0;
}
