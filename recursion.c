#include <stdio.h>

int count(int n) {
    if (n == 0)
        return 0;
    return 1 + count(n / 10);
}

int main() {
    int num = 123456789;

    if (num == 0)
        printf("Digits = 1");
    else
        printf("Digits = %d", count(num));

    return 0;
}