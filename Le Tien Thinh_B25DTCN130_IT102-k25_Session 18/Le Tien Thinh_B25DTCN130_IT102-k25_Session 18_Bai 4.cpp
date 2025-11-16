#include <stdio.h>

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int array[] = {3, 7, 9, 2, 5};
    int size = 5;

    printArray(array, size);

    return 0;
}
