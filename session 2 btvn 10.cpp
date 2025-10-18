#include <stdio.h>
#include <math.h>   // dùng cho hàm sqrt() và fabs()

int main() {
    int a = 3, b = 4, c = 2;
    float S;

    // Tính theo công th?c
    S = (sqrt(a * a + b * b) / (c + 1.0)) + ((float)a * b / c) - sqrt(fabs(a - b) + c * c);

    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("Gia tri cua S = %.2f\n", S);

    return 0;
}

