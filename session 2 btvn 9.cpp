#include <stdio.h>
#include <math.h> 

int main() {
    
    int a = 3;
    int b = 2;
    int c = 1;

   float A;
    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    
    printf("Gia tri cua bieu thuc A = %.2f\n", A);

    return 0;
}

