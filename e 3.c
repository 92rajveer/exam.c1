#include <stdio.h>

// Function declaration/definition to check if a year is a leap year
// Returns 1 if it is a leap year, 0 otherwise
int isLeapYear(int year) {
    // A year is a leap year if it is divisible by 400, 
    // OR divisible by 4 but NOT divisible by 100
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        return 1; 
    } else {
        return 0;
    }
}

int main() {
    int year;

    // Prompt user for input
    printf("Enter a year: ");
    if (scanf("%d", &year) != 1) {
        printf("Invalid input. Please enter a valid integer year.\n");
        return 1;
    }

    // Call the function and display the result
    if (isLeapYear(year)) {
        printf("%d is a leap year.\n", year);
    } else {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}