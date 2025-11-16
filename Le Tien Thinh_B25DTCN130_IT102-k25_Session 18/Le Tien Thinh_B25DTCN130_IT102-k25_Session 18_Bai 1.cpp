#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;

    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a: %p\n", &a);

    printf("Gia tri cua a : %d\n", *p);
    printf("Dia chi cua a : %p\n", p);

    return 0;
}
