#include <stdio.h>

void sortArray(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int array[] = {5, 2, 8, 1, 4};
    int size = 5;

    sortArray(array, size);

    for(int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
