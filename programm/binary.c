#include <stdio.h>

void power(int n, int p, int answer) 
{
    n=n^p;
        printf("Answer = %d\n", n);
        return;
    5

}

int main(void) {
    int n, p;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("Enter the power: ");
    scanf("%d", &p);

    power(n, p, 1);

    return 0;
}