#include <stdio.h>

void countEvenOdd(int n, int *even, int *odd) {
    while (n != 0) {
        int digit = n % 10;

        if (digit % 2 == 0)
            (*even)++;
        else
            (*odd)++;

        n = n / 10;
    }
}

int main() {
    int num = 1234;
    int even = 0, odd = 0;

    countEvenOdd(num, &even, &odd);

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);

    return 0;
}