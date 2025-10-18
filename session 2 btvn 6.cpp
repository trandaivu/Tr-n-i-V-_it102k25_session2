#include <stdio.h>

int main() {
    int a = 5;   // khai bao va khoi tao bien a
    int b = 3;   // khai bao va khoi tao bien b
    int c = 2;   // khai bao va khoi tao bien c
    int d = 1;   // khai bao va khoi tao bien d

    int A;       // bien luu ket qua bieu thuc

    A = a * b - 2 * c + 3 * (a - d);

    printf("Gia tri cua bieu thuc A = %d\n", A);

    return 0;
}
