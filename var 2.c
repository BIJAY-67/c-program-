#include <stdio.h>

void multiply(int arr[]) {
    for (int i = 0; i < 3; i++) {
        arr[i] = arr[i] * 10;
    }
}

int main() {
    int arr[3] = {1, 2, 3};

    multiply(arr);

    for (int i = 0; i < 3; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
