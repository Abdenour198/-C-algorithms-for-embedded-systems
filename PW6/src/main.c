#include <stdio.h>
/* Structure for the first measurement record */
typedef struct {
    float temperature;
    float voltage;
    float current;
    float power;
} Measurement;

/* Structure for the binary measurement records */
typedef struct {
    float temp;
    float vol;
    float curr;
    float pow;
} meas2;

int main() {

    float temperature, voltage, current;
    float data;
    int i, j;

    /* PART 1: Writing initial measurements into a text
file */

    FILE *measurements = fopen("measurements.txt", "w");

    if (measurements == NULL) {
        printf("Error creating measurements.txt!\n");
        return 1;
    }

    printf("===== FIRST MEASUREMENTS RECORD =====\n");

    printf("Enter temperature: ");
    if (scanf("%f", &temperature) != 1) {
        printf("Invalid input!\n");

       fclose(measurements);
       return 1;
   }

   printf("Enter voltage: ");
   if (scanf("%f", &voltage) != 1) {
       printf("Invalid input!\n");
       fclose(measurements);
       return 1;
   }

   printf("Enter current: ");
   if (scanf("%f", &current) != 1) {
       printf("Invalid input!\n");
       fclose(measurements);
       return 1;
   }

    fprintf(measurements, "Temperature = %.2f | Voltage = %.2f V | Current = %.2f A\n",
            temperature, voltage, current);

   fclose(measurements);

    printf("\nInitial measurements saved successfully.\n");


   /* PART 2: Reading sensor data from a text file */

   FILE *sensor_data = fopen("sensor_data.txt", "r");

   if (sensor_data == NULL) {
       printf("Error opening sensor_data.txt!\n");
       return 1;
   }

   printf("\n===== SENSOR DATA MATRIX =====\n");
   printf("-------------------------------------\n");

   i = 0;

   while (fscanf(sensor_data, "%f", &data) == 1) {

       printf("%10.2f", data);

       i++;

       if (i == 3) {
           printf("\n");
           i = 0;
       }
   }

   if (i != 0) {
       printf("\n");
   }

   fclose(sensor_data);


    /* PART 3: Collecting five measurement records using
structures */

   Measurement meas[5];

   printf("\n===== SECOND MEASUREMENTS RECORD =====\n");

   for (i = 0; i < 5; i++) {

       printf("\nRecord %d\n", i + 1);

       printf("Temperature: ");
       if (scanf("%f", &meas[i].temperature) != 1) {
           printf("Invalid input!\n");
           return 1;
       }

       printf("Voltage: ");
       if (scanf("%f", &meas[i].voltage) != 1) {
           printf("Invalid input!\n");
           return 1;
       }

       printf("Current: ");
       if (scanf("%f", &meas[i].current) != 1) {
           printf("Invalid input!\n");
           return 1;
       }

        /* Calculate electrical power: P = U * I */
        meas[i].power = meas[i].voltage *
meas[i].current;
    }


   /* PART 4: Writing five records into a text file */

   FILE *PV_data = fopen("PV_data.txt", "w");

   if (PV_data == NULL) {
       printf("Error creating PV_data.txt!\n");
       return 1;
   }

   /* Write temperature values */
   for (i = 0; i < 5; i++) {
       fprintf(PV_data, "%.2f ", meas[i].temperature);
   }
   fprintf(PV_data, "\n");

   /* Write voltage values */
   for (i = 0; i < 5; i++) {
       fprintf(PV_data, "%.2f ", meas[i].voltage);
   }
   fprintf(PV_data, "\n");

   /* Write current values */
   for (i = 0; i < 5; i++) {
       fprintf(PV_data, "%.2f ", meas[i].current);
   }
   fprintf(PV_data, "\n");

   /* Write calculated power values */
   for (i = 0; i < 5; i++) {
       fprintf(PV_data, "%.2f ", meas[i].power);

   }
   fprintf(PV_data, "\n");

   fclose(PV_data);

   printf("\nFive records saved in PV_data.txt.\n");


    /* PART 5: Reading and displaying the saved PV
measurements */

   PV_data = fopen("PV_data.txt", "r");

   if (PV_data == NULL) {
       printf("Error opening PV_data.txt!\n");
       return 1;
   }

   /* Read the four rows and five columns */
   float values[4][5];

   for (i = 0; i < 4; i++) {
       for (j = 0; j < 5; j++) {

           if (fscanf(PV_data, "%f", &values[i][j]) !=
1) {
                printf("Error reading PV_data.txt!\n");
                fclose(PV_data);
                return 1;
           }
       }
   }

   fclose(PV_data);

    printf("\n========== SAVED PV MEASUREMENTS ==========\n");

   printf("%-15s", "Parameter");

   for (i = 0; i < 5; i++) {
       printf("%10s%d", "Record ", i + 1);

     }

    printf("\n---------------------------------------------------------\n");

     printf("%-15s", "Temperature");
     for (j = 0; j < 5; j++) {
         printf("%10.2f", values[0][j]);
     }

     printf("\n");

     printf("%-15s", "Voltage");
     for (j = 0; j < 5; j++) {
         printf("%10.2f", values[1][j]);
     }

     printf("\n");

     printf("%-15s", "Current");
     for (j = 0; j < 5; j++) {
         printf("%10.2f", values[2][j]);
     }

     printf("\n");

     printf("%-15s", "Power");
     for (j = 0; j < 5; j++) {
         printf("%10.2f", values[3][j]);
     }

     printf("\n");


     /* PART 6: Collecting the third set of measurements
*/

     meas2 s[2];

     printf("\n===== THIRD MEASUREMENTS RECORD =====\n");

     for (i = 0; i < 2; i++) {

       printf("\nRecord %d\n", i + 1);

       printf("Temperature: ");
       if (scanf("%f", &s[i].temp) != 1) {
           printf("Invalid input!\n");
           return 1;
       }

       printf("Voltage: ");
       if (scanf("%f", &s[i].vol) != 1) {
           printf("Invalid input!\n");
           return 1;
       }

       printf("Current: ");
       if (scanf("%f", &s[i].curr) != 1) {
           printf("Invalid input!\n");
           return 1;
       }

       /* Calculate power */
       s[i].pow = s[i].vol * s[i].curr;
   }


   /* PART 7: Saving the structures in binary format */

   FILE *PV_data2 = fopen("PV_data.bin", "wb");

   if (PV_data2 == NULL) {
       printf("Error creating PV_data.bin!\n");
       return 1;
   }

    /* Write the two structures into the binary file */
    size_t written = fwrite(s, sizeof(s[0]), 2,
PV_data2);

   if (written != 2) {
       printf("Error writing binary data!\n");
       fclose(PV_data2);

              return 1;
        }

        fclose(PV_data2);

     printf("\nTwo records saved successfully in PV_data.bin.\n");

     printf("\n===== PROGRAM EXECUTED SUCCESSFULLY =====\n");

        return 0;
 }
