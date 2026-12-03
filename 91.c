#include <stdio.h>

int main() {
    int num;
    int *ptr = &num;

    printf("Enter an integer: ");
    scanf("%d", ptr);

    long square = (long)(*ptr) * (*ptr);
    long cube = (long)(*ptr) * (*ptr) * (*ptr);

    printf("Number: %d\n", *ptr);
    printf("Square: %ld\n", square);
    printf("Cube: %ld\n", cube);

}