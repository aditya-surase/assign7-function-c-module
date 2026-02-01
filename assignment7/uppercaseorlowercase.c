#include <stdio.h>

void checkCase();

int main() {
    checkCase();
    return 0;
}

void checkCase() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        printf("Uppercase Letter");
    else if (ch >= 'a' && ch <= 'z')
        printf("Lowercase Letter");
    else
        printf("Not an Alphabet");
}