#include <stdio.h>

int main() {
    int number = 12345;   // khai bao va khoi tao bien number
    int sum = 0;          // bien luu tong cac chu so
    int digit;            // bien tam de luu tung chu so

    // Tinh tong cac chu so bang cach tach tung chu so ra
    digit = number % 10;  // lay chu so cuoi (5)
    sum = sum + digit;

    number = number / 10; // bo chu so cuoi (-> 1234)
    digit = number % 10;  // lay chu so moi o cuoi (4)
    sum = sum + digit;

    number = number / 10; // -> 123
    digit = number % 10;  // lay chu so (3)
    sum = sum + digit;

    number = number / 10; // -> 12
    digit = number % 10;  // lay chu so (2)
    sum = sum + digit;

    number = number / 10; // -> 1
    digit = number % 10;  // lay chu so (1)
    sum = sum + digit;

    printf("Tong cac chu so = %d\n", sum);

    return 0;
}

