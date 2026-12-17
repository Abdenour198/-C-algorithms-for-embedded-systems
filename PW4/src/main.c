#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ==========================================
// 1. UNION DECLARATION
// ==========================================

// Stores one communication configuration at a time
typedef union {
   int uart_baudrate;
   int i2c_address;
   int gpio_pin;
} Communication;


// ==========================================
// 2. STRUCTURE DECLARATION
// ==========================================

// Stores the configuration of a hardware device
typedef struct {
   int id;
   char name[30];
   float voltage;
   float frequency;
   int status;
   int comm_type; // 1=UART, 2=I2C, 3=GPIO

  Communication communication;

} Hardware;

// ==========================================
// 3. LINKED LIST NODE
// ==========================================

// Each node contains a Hardware structure
// and a pointer to the next node
typedef struct Node {
   Hardware device;
   struct Node *next;
} Node;


// ==========================================
// 4. FUNCTION DEFINITIONS
// ==========================================


// Enter hardware configuration using -> operator
void readHardware(Hardware *h) {

  printf("Device ID: ");
  scanf("%d", &h->id);

  printf("Device name: ");
  scanf("%29s", h->name);

  printf("Operating voltage: ");
  scanf("%f", &h->voltage);

  printf("Sampling frequency: ");
  scanf("%f", &h->frequency);
  do{
  printf("Status (1=ON, 0=OFF): ");
  scanf("%d", &h->status);} while (h->status != 1 && h->status != 0);


  printf("Communication (1=UART, 2=I2C, 3=GPIO): ");
  scanf("%d", &h->comm_type);

  // Initialize the selected union member
  switch (h->comm_type) {

    case 1:
      printf("UART baudrate: ");
      scanf("%d", &h->communication.uart_baudrate);
      break;

        case 2:
          printf("I2C address: ");
          scanf("%d", &h->communication.i2c_address);
          break;

        case 3:
          printf("GPIO pin: ");
          scanf("%d", &h->communication.gpio_pin);
          break;

        default:
          printf("Invalid type. Using default UART.\n");
          h->comm_type = 1;
          h->communication.uart_baudrate = 9600;
    }
}


// Display hardware configuration
void displayHardware(Hardware h) {

    printf("\nID: %d", h.id);
    printf("\nName: %s", h.name);
    printf("\nVoltage: %.2f V", h.voltage);
    printf("\nFrequency: %.2f Hz", h.frequency);
    printf("\nStatus: %s", h.status ? "ON" : "OFF");

    // Display the active communication setting
    switch (h.comm_type) {

        case 1:
          printf("\nUART baudrate: %d",
              h.communication.uart_baudrate);
          break;

        case 2:
          printf("\nI2C address: %d",
              h.communication.i2c_address);
          break;

        case 3:
          printf("\nGPIO pin: %d",
              h.communication.gpio_pin);
          break;
    }

    printf("\n-------------------------\n");

}


// ==========================================
// EXERCISE 4: LINKED LIST FUNCTIONS
// ==========================================


// Add a new device to the beginning of the list
void addDevice(Node **head) {

    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL) {
       printf("Memory allocation failed!\n");
       return;
    }

    readHardware(&newNode->device);

    // Link the new node to the previous first node
    newNode->next = *head;

    // Update the head pointer
    *head = newNode;

    printf("Device added successfully.\n");
}


// Display all devices
void displayDevices(Node *head) {

    if (head == NULL) {
       printf("The list is empty.\n");
       return;
    }

    // Move through the list until NULL
    while (head != NULL) {

        displayHardware(head->device);

        head = head->next;
    }
}

// Search for a device using its ID
void searchDevice(Node *head) {

    int id;

    printf("Enter device ID: ");
    scanf("%d", &id);

    while (head != NULL) {

        if (head->device.id == id) {

            printf("Device found:\n");
            displayHardware(head->device);

            return;
        }

        head = head->next;
    }

    printf("Device not found.\n");
}


// Modify an existing device
void modifyDevice(Node *head) {

    int id;

    printf("Enter device ID to modify: ");
    scanf("%d", &id);

    while (head != NULL) {

        if (head->device.id == id) {

            printf("Enter new configuration:\n");
            readHardware(&head->device);

            printf("Device modified successfully.\n");

            return;
        }

        head = head->next;

    }

    printf("Device not found.\n");
}


// Delete a device using its ID
void deleteDevice(Node **head) {

    Node *current = *head;
    Node *previous = NULL;

    int id;

    printf("Enter device ID to delete: ");
    scanf("%d", &id);

    while (current != NULL) {

        if (current->device.id == id) {

            // If the first node is deleted
            if (previous == NULL)
               *head = current->next;

            // If another node is deleted
            else
               previous->next = current->next;

            free(current);

            printf("Device deleted successfully.\n");

            return;
        }

        previous = current;
        current = current->next;
    }

    printf("Device not found.\n");
}


// Release all linked-list memory
void freeList(Node **head) {

    Node *temp;

    while (*head != NULL) {

        temp = *head;

        // Move to the next node before freeing
        *head = (*head)->next;

        free(temp);
    }

    printf("All linked-list memory released.\n");
}


// ==========================================
// 5. MAIN FUNCTION
// ==========================================

int main() {

    // EXERCISE 2: Structure and Union

    Hardware device;

    printf("\n===== EXERCISE 2 =====\n");

    // Initialize one hardware device
    readHardware(&device);

    // Display its configuration
    printf("\nHardware configuration:\n");
    displayHardware(device);


    // EXERCISE 3: Dynamic Memory Allocation

    Hardware *devices;

    int i;

    printf("\n===== EXERCISE 3 =====\n");

    // Allocate memory for three Hardware structures
    devices = malloc(3 * sizeof(Hardware));

if (devices == NULL) {
   printf("Memory allocation failed!\n");
   return 1;
}

// Enter configurations of three devices
for (i = 0; i < 3; i++) {

    printf("\nConfigure device %d:\n", i + 1);

    readHardware(&devices[i]);
}

// Display the three devices using pointers
printf("\n===== DEVICE CONFIGURATIONS =====\n");

for (i = 0; i < 3; i++) {

    displayHardware(*(devices + i));
}

// Release dynamically allocated memory
free(devices);

printf("Dynamic memory released.\n");


// EXERCISE 4: Linked List

Node *head = NULL;

int choice;

printf("\n===== EXERCISE 4 =====\n");

// Menu to manage hardware devices
do {

    printf("\n1. Add device");
    printf("\n2. Display devices");
    printf("\n3. Search device");
    printf("\n4. Modify device");
    printf("\n5. Delete device");
    printf("\n0. Exit");
    printf("\nChoose: ");

    scanf("%d", &choice);

      switch (choice) {

          case 1:
            addDevice(&head);
            break;

          case 2:
            displayDevices(head);
            break;

          case 3:
            searchDevice(head);
            break;

          case 4:
            modifyDevice(head);
            break;

          case 5:
            deleteDevice(&head);
            break;

          case 0:
            freeList(&head);
            printf("Program terminated.\n");
            break;

          default:
            printf("Invalid choice.\n");
      }

    } while (choice != 0);

    return 0;
}
