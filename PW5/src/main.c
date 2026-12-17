#include <stdio.h>
#include "fun.h"

int main()
{
  /* Original voltage measurements */
  float signal[] = {
     18.5, 19.2, 17.8, 20.1, 18.5,
     18.9, 21.0, 16.5, 19.5
  };

    int n = sizeof(signal) / sizeof(signal[0]);

    float sortedSignal[9];
    float target;

    int comparisons;
    int position;
    int choice;

    /* Function pointers */
    int (*searchFunction)(float[], int, float, int *);

    void (*sortFunction)(float[], int, int *);

    /* Display original measurements */

printf("Original voltage measurements:\n");
displayArray(signal, n);

printf("\n========== EXERCISE 1: LINEAR SEARCH ==========\n");

printf("Enter the voltage to search: ");
scanf("%f", &target);

comparisons = 0;

position = linearSearch(signal, n, target, &comparisons);

if (position != -1)
   printf("Voltage found at position: %d\n", position);
else
   printf("Voltage not found.\n");

printf("Number of comparisons: %d\n", comparisons);

/* EXERCISE 2: SORTING ALGORITHMS */

printf("\n========== EXERCISE 2: SORTING ==========\n");

printf("Choose sorting algorithm:\n");
printf("1. Bubble Sort\n");
printf("2. Selection Sort\n");
printf("Choice: ");
scanf("%d", &choice);

if (choice == 1)
   sortFunction = bubbleSort;
else if (choice == 2)
   sortFunction = selectionSort;
else
{
   printf("Invalid choice.\n");
   return 1;
}

/* Preserve original measurements */

copyArray(signal, sortedSignal, n);

comparisons = 0;

sortFunction(sortedSignal, n, &comparisons);

printf("Sorted measurements in ascending order:\n");
displayArray(sortedSignal, n);

printf("Number of comparisons: %d\n", comparisons);


/* EXERCISE 3: BINARY SEARCH */

printf("\n========== EXERCISE 3: BINARY SEARCH ==========\n");

printf("Enter the voltage to search: ");
scanf("%f", &target);

comparisons = 0;

position = binarySearch(sortedSignal, n, target, &comparisons);

if (position != -1)
   printf("Voltage found at position: %d\n", position);
else
   printf("Voltage not found.\n");

printf("Number of comparisons: %d\n", comparisons);


/* EXERCISE 4: FUNCTION POINTERS */

printf("\n========== EXERCISE 4: FUNCTION POINTERS ==========\n");

printf("Choose searching algorithm:\n");
printf("1. Linear Search\n");
printf("2. Binary Search\n");
printf("Choice: ");
scanf("%d", &choice);

if (choice == 1)
   searchFunction = linearSearch;
else if (choice == 2)
   searchFunction = binarySearch;
else
{
   printf("Invalid choice.\n");
   return 1;
}

printf("Enter the voltage to search: ");
scanf("%f", &target);

comparisons = 0;

if (choice == 1)
   position = searchFunction(signal, n, target, &comparisons);
else
   position = searchFunction(sortedSignal, n, target, &comparisons);

if (position != -1)
   printf("Voltage found at position: %d\n", position);
else
   printf("Voltage not found.\n");

printf("Number of comparisons: %d\n", comparisons);

/* EXERCISE 5: GCD AND LCM */

printf("\n========== EXERCISE 5: GCD AND LCM ==========\n");

int a, b;

printf("Enter two positive integers: ");
scanf("%d %d", &a, &b);

if (a <= 0 || b <= 0)
{
   printf("Please enter positive integers.\n");

    }
    else
    {
      printf("GCD = %d\n", gcd(a, b));
      printf("LCM = %d\n", lcm(a, b));
    }

    /* EXERCISE 6: FAST EXPONENTIATION */

    printf("\n========== EXERCISE 6: FAST EXPONENTIATION ==========\n");

    int base, exponent;

    printf("Enter the base: ");
    scanf("%d", &base);

    printf("Enter a non-negative exponent: ");
    scanf("%d", &exponent);

    if (exponent < 0)
    {
       printf("Exponent must be non-negative.\n");
    }
    else
    {
       printf("%d^%d = %d\n",
           base, exponent, fastPower(base, exponent));
    }
    return 0;
}
