#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr1[n], arr2[n];
    int *p1 = arr1, *p2 = arr2;

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", p1 + i);
    }

    for (i = 0; i < n; i++) {
        *(p2 + i) = *(p1 + (n - 1 - i));
    }

    printf("Elements of the reversed array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p2 + i));
    }
    printf("\n");
}