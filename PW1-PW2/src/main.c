#include <stdio.h>
//input , output library
#include <stdint.h> //specifies the integer size

int main() {

  float temperature, current, voltage;
  uint16_t duration; //takes only 16 bit
  uint8_t sample_number;
  uint16_t choice;

  printf("-------- USER INPUTS --------\n");

  printf("Enter the sample number: ");
  scanf("%hhu", &sample_number); // aquire measurements

  for (uint8_t i = 0; i < sample_number; i++) {

    printf("\n------- SAMPLE %u -------\n", (unsigned)(i + 1)); //SAMPLE ENTERING DATA

    printf("Enter the voltage: ");
    scanf("%f", &voltage);

    printf("Enter the current: ");
    scanf("%f", &current);

    printf("Enter the duration: ");
    scanf("%hu", &duration);

     printf("Enter the temperature: ");
     scanf("%f", &temperature);
 }

 float power = voltage * current;
 float energy = power * duration;

  // REPEATED MENU THE USER STILL REQUIRE MEASUREMENTS UNTILL HE ENTERS 0 TO

 do {

     printf("\nEnter your choice:\n");
     printf("1 - Power\n");
     printf("2 - Energy\n");
     printf("3 - System configuration\n");
     printf("0 - Exit\n");

     scanf("%hu", &choice);

     switch (choice) {

        case 1:
          printf("The power is: %.2f W\n", power);
          break;

        case 2:
          printf("The energy is: %.2f Wh\n", energy);
          break;

        case 3: {

          uint16_t system_status = 1;

          printf("\n------- SYSTEM CONFIG -------\n");

          if (voltage >= 0 && voltage <= 24) {
             printf("The voltage is normal.\n");
          }
          else {

        printf("The voltage is NOT within limits.\n");
        system_status = 0;
    }

    if (temperature >= 0 && temperature <= 60) {
       printf("The temperature is normal.\n");
    }
    else {
       printf("The temperature is NOT within limits.\n");
       system_status = 0;
    }

    if (current >= 0 && current <= 100) {
       printf("The current is normal.\n");
    }
    else {
       printf("The current is NOT within limits.\n");
       system_status = 0;
    }

    if (duration <= 24) {
       printf("The duration is normal.\n");
    }
    else {
       printf("The duration is NOT within limits.\n");
       system_status = 0;
    }

    if (system_status == 1) {
       printf("\nTHE SYSTEM IS STABLE.\n");
    }
    else {
       printf("\nTHE SYSTEM IS NOT STABLE.\n");
    }

    printf("\n------- END SYSTEM CONFIG -------\n");

    break;
}

case 0:

            printf("\n------ EXITING ------\n");// EXIT THE PROGRAM
            break;

          default:
            printf("Invalid choice. Try again.\n");
            break;
      }

    } while (choice != 0);

    return 0;
}
