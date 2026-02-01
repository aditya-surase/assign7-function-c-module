#include <stdio.h>

void checkLeapYear();

int main() {
    checkLeapYear();
    return 0;
}

void checkLeapYear() {
    int year;
    printf("Enter year: ");
    scanf("%d", &year);

    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        printf("Leap Year");
    else
        printf("Not a Leap Year");
}