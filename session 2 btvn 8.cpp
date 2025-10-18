#include <stdio.h>

int main() {
    int number = 12345;   // Khai bao va khoi tao so ban dau
    int result = 0;       // Bien luu so dao nguoc

    while (number > 0) {
        result = result * 10 + number % 10; // Lay chu so cuoi va ghep vao result
        number = number / 10;               // Bo chu so cuoi di
    }

    printf("So dao nguoc la: %d\n", result);

    return 0;
}


