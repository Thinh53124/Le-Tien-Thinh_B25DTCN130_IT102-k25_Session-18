#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    
    int len = strlen(inputString);
    if(inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
        len--;
    }

    char *start = inputString;
    char *end = inputString + len - 1;
    char *rev = reverseString;

    while(end >= start) {
        *rev = *end;
        rev++;
        end--;
    }
    *rev = '\0';

    printf("Chuoi ban nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
