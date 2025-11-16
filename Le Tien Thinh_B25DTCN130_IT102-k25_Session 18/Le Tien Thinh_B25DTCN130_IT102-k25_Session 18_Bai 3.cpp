#include <stdio.h>

void calculateSum(int *x, int *y, int *result) {
    *result = *x + *y;
}

int main() {
    int num1 = 7;
    int num2 = 12;
    int sum;

    calculateSum(&num1, &num2, &sum);

    printf("Ket qua: %d\n", sum);

    return 0;
}
