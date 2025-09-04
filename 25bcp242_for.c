#include <stdio.h>

int main() {
    int x[5], i, j, t;

    printf("Enter 5 values: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &x[i]);

    printf("\nUnsorted array: ");
    for (i = 0; i < 5; i++)
        printf("%d ", x[i]);

    for (i = 0; i < 4; i++)
        for (j = i + 1; j < 5; j++)
            if (x[i] > x[j]) {
                t = x[i];
                x[i] = x[j];
                x[j] = t;
            }

    printf("\nSorted array: ");
    for (i = 0; i < 5; i++)
        printf("%d ", x[i]);

    printf("\n");
    return 0;
}