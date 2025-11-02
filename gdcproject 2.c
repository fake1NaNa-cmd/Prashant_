#include <stdio.h>
#include <stdlib.h>


#define USD_TO_INR_RATE 83.0

void displayMainMenu();
void dozenToPieces();
void rupeesToDollars();
void dollarsToRupees();
void minuteToHour();
void hourToMinuteSecond();
void cmToInch();
void handleTemperatureConversions();
void kilometreToMeter();
void kgTo500gPackets();


int main() {
    int choice = -1;

    printf("     **********************************************     \n");
    printf("     Welcome Govt. Degree College, Rajgir, Nalanda      \n");
    printf("          BCA Dept. Part-2 Session(2024-27)             \n");
    printf("     **********************************************     \n");
    printf("\n");
    printf("Name- Prashant\n");
    printf("University Roll no - 0000000000\n");
    printf("Class Roll- 21\n");
    printf("Project Name- Converstion Calculator\n");
    do {
        displayMainMenu();

        printf("Enter your choice (0 to exit): ");

        if (scanf("%d", &choice) != 1) {
            printf("\n Whoops! That wasn't a number. Please try again.\n");
            while (getchar() != '\n');
            continue;
        }


        switch (choice) {
            case 1:
                dozenToPieces();
                break;
            case 2:
                rupeesToDollars();
                break;
            case 3:
                dollarsToRupees();
                break;
            case 4:
                minuteToHour();
                break;
            case 5:
                hourToMinuteSecond();
                break;
            case 6:
                cmToInch();
                break;
            case 7:
                handleTemperatureConversions();
                break;
            case 8:
                kilometreToMeter();
                break;
            case 9:
                kgTo500gPackets();
                break;
            case 0:
                printf("\n Thanks for using the calculator! Have a great day!\n");
                break;
            default:
                printf("\n Hmm, that choice isn't on the menu (0-9). Please try again.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}


void displayMainMenu() {
    printf("\n--- What would you like to convert today? ---\n");
    printf("1.  Dozen to Pieces\n");
    printf("2.  Rupees (INR) to Dollars (USD)\n");
    printf("3.  Dollars (USD) to Rupees (INR)\n");
    printf("4.  Minutes to Hours\n");
    printf("5.  Hours to Minutes & Seconds\n");
    printf("6.  Centimeter (cm) to Inch\n");
    printf("7.  Celsius <-> Fahrenheit (Two-way)\n");
    printf("8.  Kilometre (km) to Meter (m)\n");
    printf("9.  Kilograms (kg) to 500-gram packets\n");
    printf("10. Exit the program\n");
    printf("-------------------------------------------\n");
}

void dozenToPieces() {
    double dozen;
    printf("\n--- Dozen to Pieces ---\n");
    printf("Enter the number of dozens: ");
    if (scanf("%lf", &dozen) != 1) return;
    printf("Result: %.2lf dozen is exactly %.0lf pieces.\n", dozen, dozen * 12.0);
}

void rupeesToDollars() {
    double rupees;
    printf("\n--- Rupees to Dollars (Using Rate: 1 USD = %.2lf INR) ---\n", USD_TO_INR_RATE);
    printf("Enter the amount in Rupees (INR): ");
    if (scanf("%lf", &rupees) != 1) return;
    printf("Result: %.2lf INR is approximately $%.2lf USD.\n",
           rupees, rupees / USD_TO_INR_RATE);
}

void dollarsToRupees() {
    double dollars;
    printf("\n--- Dollars to Rupees (Using Rate: 1 USD = %.2lf INR) ---\n", USD_TO_INR_RATE);
    printf("Enter the amount in Dollars (USD): ");
    if (scanf("%lf", &dollars) != 1) return;
    printf("Result: $%.2lf USD is approximately %.2lf INR.\n",
           dollars, dollars * USD_TO_INR_RATE);
}

void minuteToHour() {
    double minutes;
    printf("\n--- Minute to Hour ---\n");
    printf("Enter the time in minutes: ");
    if (scanf("%lf", &minutes) != 1) return;
    printf("Result: %.2lf minutes is equal to %.2lf hours.\n", minutes, minutes / 60.0);
}

void hourToMinuteSecond() {
    double hours;
    double total_minutes, total_seconds;
    printf("\n--- Hour to Minute & Second ---\n");
    printf("Enter the time in hours: ");
    if (scanf("%lf", &hours) != 1) return;
    total_minutes = hours * 60.0;
    total_seconds = hours * 3600.0;

    printf("\nResult: %.2lf hours is equal to:\n", hours);
    printf("  - %.2lf minutes\n", total_minutes);
    printf("  - %.2lf seconds\n", total_seconds);
}

void cmToInch() {
    double cm;
    const double CM_TO_INCH_FACTOR = 0.393701;
    printf("\n--- Centimeter (cm) to Inch (1 inch = 2.54 cm) ---\n");
    printf("Enter the length in centimeters (cm): ");
    if (scanf("%lf", &cm) != 1) return;
    printf("Result: %.2lf cm is equal to %.2lf inches.\n", cm, cm * CM_TO_INCH_FACTOR);
}

void handleTemperatureConversions() {
    int sub_choice;
    double temp;

    printf("\n--- Celsius <-> Fahrenheit ---\n");
    printf("Select conversion:\n");
    printf("1. Celsius (°C) to Fahrenheit (°F)\n");
    printf("2. Fahrenheit (°F) to Celsius (°C)\n");
    printf("Enter choice (1 or 2): ");
    if (scanf("%d", &sub_choice) != 1) return;

    if (sub_choice == 1) {
        printf("Enter temperature in Celsius (°C): ");
        if (scanf("%lf", &temp) != 1) return;
        printf("Result: %.2lf °C is equal to %.2lf °F.\n", temp, (temp * 9.0 / 5.0) + 32.0);
    } else if (sub_choice == 2) {
        printf("Enter temperature in Fahrenheit (°F): ");
        if (scanf("%lf", &temp) != 1) return;
        printf("Result: %.2lf °F is equal to %.2lf °C.\n", temp, (temp - 32.0) * 5.0 / 9.0);
    } else {
        printf(" Invalid selection. Returning to main menu.\n");
    }
}

void kilometreToMeter() {
    double km;
    printf("\n--- Kilometre (km) to Meter (m) ---\n");
    printf("Enter the distance in kilometres (km): ");
    if (scanf("%lf", &km) != 1) return;
    printf("Result: %.2lf km is equal to %.2lf meters.\n", km, km * 1000.0);
}

void kgTo500gPackets() {
    double x_kg;
    printf("\n--- Kilogram (kg) to 500-gram packets ---\n");
    printf("Enter the total quantity in kilograms (x kg): ");
    if (scanf("%lf", &x_kg) != 1) return;
    double packets = x_kg / 0.5;
    printf("\nResult: %.2lf kg will make %.0lf packets of 500 grams.\n", x_kg, packets);
}
