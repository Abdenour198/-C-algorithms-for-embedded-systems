#ifndef FUN_H
#define FUN_H

/* Exercise 1: Linear search */
int linearSearch(float signal[], int n, float target, int *comparisons);

/* Exercise 2: Sorting algorithms */
void bubbleSort(float signal[], int n, int *comparisons);
void selectionSort(float signal[], int n, int *comparisons);

/* Exercise 3: Binary search */
int binarySearch(float signal[], int n, float target, int *comparisons);

/* Exercise 5: GCD and LCM */
int gcd(int a, int b);
int lcm(int a, int b);

/* Exercise 6: Fast exponentiation */
int fastPower(int a, int n);

/* Array operations */
void displayArray(float signal[], int n);
void copyArray(float source[], float destination[], int n);

#endif
