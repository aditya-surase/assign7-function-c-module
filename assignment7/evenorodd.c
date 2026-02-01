#include <stdio.h>

void checkEvenOdd();

int main() {
    checkEvenOdd();
    return 0;
}

void checkEvenOdd() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("Number is Even");
    else
        printf("Number is Odd");
}