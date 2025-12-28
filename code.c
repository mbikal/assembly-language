#include <stdio.h>

int main() {
    int x;

    // Get user input
    printf("Enter a number: ");
    scanf("%d", &x);

    // Multiple if, elif, and else conditions
    if (x > 50) {
        printf("The number is greater than 50.\n");
    } 
    else if (x == 50) {
        printf("The number is equal to 50.\n");
    }
    else if (x > 30) {
        printf("The number is between 31 and 50.\n");
    }
    else if (x == 30) {
        printf("The number is equal to 30.\n");
    }
    else if (x > 10) {
        printf("The number is between 11 and 30.\n");
    }
    else if (x == 10) {
        printf("The number is equal to 10.\n");
    }
    else {
        printf("The number is 10 or less.\n");
    }

    return 0;
}
