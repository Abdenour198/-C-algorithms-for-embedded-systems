#include <stdio.h>
#include "fun.h"
/* EXERCISE 1: LINEAR SEARCH */

int linearSearch(float signal[], int n, float target, int *comparisons)
{
  for (int i = 0; i < n; i++)
  {
      (*comparisons)++;

        if (signal[i] == target)
           return i;
    }

    return -1;
}


/* EXERCISE 2A: BUBBLE SORT */

void bubbleSort(float signal[], int n, int *comparisons)
{
  float temp;

    for (int i = 0; i < n - 1; i++)
    {
      for (int j = 0; j < n - 1 - i; j++)
      {
          (*comparisons)++;

            if (signal[j] > signal[j + 1])
            {
               temp = signal[j];
               signal[j] = signal[j + 1];
               signal[j + 1] = temp;
            }
        }
    }

}


/* EXERCISE 2B: SELECTION SORT */

void selectionSort(float signal[], int n, int *comparisons)
{
  int minIndex;
  float temp;

    for (int i = 0; i < n - 1; i++)
    {
      minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
          (*comparisons)++;

            if (signal[j] < signal[minIndex])
               minIndex = j;
        }

        if (minIndex != i)
        {
           temp = signal[i];
           signal[i] = signal[minIndex];
           signal[minIndex] = temp;
        }
    }
}


/* EXERCISE 3: BINARY SEARCH */

int binarySearch(float signal[], int n, float target, int *comparisons)
{
  int left = 0;
  int right = n - 1;
  int mid;

    while (left <= right)
    {
      mid = left + (right - left) / 2;

        (*comparisons)++;

        if (signal[mid] == target)
           return mid;

        if (target < signal[mid])
           right = mid - 1;
        else
           left = mid + 1;
    }

    return -1;
}


/* EXERCISE 5: GREATEST COMMON DIVISOR */

int gcd(int a, int b)
{
  while (b != 0)
  {
     int temp = b;
     b = a % b;
     a = temp;
  }

    return a;
}


/* EXERCISE 5: LEAST COMMON MULTIPLE */

int lcm(int a, int b)
{
  return (a / gcd(a, b)) * b;
}

/* EXERCISE 6: FAST EXPONENTIATION */

int fastPower(int a, int n)
{
  int result = 1;
  int base = a;

    while (n > 0)
    {
      if (n % 2 == 1)
         result = result * base;

        base = base * base;

        n = n / 2;
    }

    return result;
}


/* DISPLAY ARRAY */

void displayArray(float signal[], int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%.1f ", signal[i]);
  }

    printf("\n");
}


/* COPY ARRAY */

void copyArray(float source[], float destination[], int n)
{

    for (int i = 0; i < n; i++)
    {
      destination[i] = source[i];
    }
}
