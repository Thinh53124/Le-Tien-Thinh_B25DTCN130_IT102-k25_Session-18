#include <stdio.h>

void updateElement(int *arr, int position, int newValue) {
    arr[position] = newValue;
}

int main() {
    int array[] = {4, 8, 1, 6, 9};
    int size = 5;

    updateElement(array, 2, 99);

    for(int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
