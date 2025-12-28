#include <stdio.h>

int main() {
    int array[16] = {
        10,  2, 14,  7,
         8, 12, 15, 11,
         0,  4,  1, 13,
         3,  9,  6,  5
    };

    int num1 = 5;
    int j = 0;
    int i = 0;

    do {
        i++;
        num1 = array[num1];
        j += num1;
    } while (num1 != 0xf);

    printf("steps: %d\n", i);
    printf("sum: %d\n", j);

    return 0;
}
