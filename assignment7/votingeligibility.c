#include <stdio.h>

void checkVote();

int main() {
    checkVote();
    return 0;
}

void checkVote() {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);

    if (age >= 18)
        printf("Eligible to Vote");
    else
        printf("Not Eligible to Vote");
}