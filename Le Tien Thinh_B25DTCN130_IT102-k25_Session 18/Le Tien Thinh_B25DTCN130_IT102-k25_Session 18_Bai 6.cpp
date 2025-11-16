#include <stdio.h>

int findElement(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == value)
            return i;
    }
    return -1;
}

int main() {
    int array[] = {1, 2, 4, 5, 6, 7};
    int size = 6;

    int result = findElement(array, size, 7);

    printf("%d\n", result);

    return 0;
}

