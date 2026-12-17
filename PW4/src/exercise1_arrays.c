#include <stdio.h>
#include <string.h>
#include <string.h> // For strlen() and strcmp()

int main() {

  // Declare an array to store 5 device names
  // Each name can contain up to 29 characters + '\0'
  char names[5][30];

  // Variable to store the name we want to search for
  char search[30];

  int i;
  int found = 0;

  // 1. Enter the names of five electronic devices
  for (i = 0; i < 5; i++) {

      printf("Enter device name %d: ", i + 1);

      scanf("%29s", names[i]);
  }

  // 2. Display all device names
  printf("\n===== DEVICE NAMES =====\n");

  for (i = 0; i < 5; i++) {

      printf("%d. %s\n", i + 1, names[i]);
  }

  // 3. Search for a device using its name
  printf("\nEnter the device name to search: ");
  scanf("%29s", search);

  for (i = 0; i < 5; i++) {

      // strcmp() returns 0 when both strings are identical
      if (strcmp(names[i], search) == 0) {

        printf("Device found at position %d.\n", i + 1);

            found = 1;

            break; // Stop the loop when the device is found
        }
    }

    // If found is still 0, the device does not exist
    if (found == 0) {

        printf("Device not found.\n");
    }

    // 4. Count the number of characters in each device name
    printf("\n===== NUMBER OF CHARACTERS =====\n");

    for (i = 0; i < 5; i++) {

        // strlen() returns the number of characters in a string
        printf("%s: %zu characters\n",
             names[i], strlen(names[i]));
    }

    return 0;
}
