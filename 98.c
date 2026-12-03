#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible!\n");
        return 0;
    }

    int *mat1 = (int *)malloc(r1 * c1 * sizeof(int));
    int *mat2 = (int *)malloc(r2 * c2 * sizeof(int));
    int *res = (int *)calloc(r1 * c2, sizeof(int));

    printf("Enter elements of matrix 1:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", (mat1 + i * c1 + j));

    printf("Enter elements of matrix 2:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", (mat2 + i * c2 + j));

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                *(res + i * c2 + j) += (*(mat1 + i * c1 + k)) * (*(mat2 + k * c2 + j));
            }
        }
    }

    printf("Product of the matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d ", *(res + i * c2 + j));
        }
        printf("\n");
    }

    free(mat1);
    free(mat2);
    free(res); 
}