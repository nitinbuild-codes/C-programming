#include <stdio.h>

int main(void) {
    int numbers[5] = {10, 20, 30, 40, 50};
    int (*ptr)[5] = &numbers;
    int key, low = 0, high = 4, found = 0;

    printf("Enter a number to search: ");
    scanf("%d", &key);

    while (low <= high) {
        int middle = (low + high) / 2;

        if ((*ptr)[middle] == key) {
            printf("Number found at position %d\n", middle + 1);
            found = 1;
            break;
        } else if ((*ptr)[middle] < key) {
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }

    if (!found)
        printf("Number not found\n");

    return 0;
}