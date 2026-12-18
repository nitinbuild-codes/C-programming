#include <stdio.h>

int main(void) {
    int rows = 4;

    for (int i = 0; i < rows; i++) {
        for (int s = 0; s < rows - 1 - i; s++)
            printf("  ");

        for (int j = i; j >= 1; j--)
            printf("%d ", j);

        printf("0");

        for (int j = 1; j <= i; j++)
            printf(" %d", j);

        printf("\n");
    }

    return 0;
}