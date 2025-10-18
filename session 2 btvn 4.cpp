#include <stdio.h>

int main() {
    int dai = 8;      // chieu dai hinh chu nhat
    int rong = 5;     // chieu rong hinh chu nhat
    int chuVi;        // bien luu chu vi
    int dienTich;     // bien luu dien tich

    chuVi = 2 * (dai + rong);   // tinh chu vi
    dienTich = dai * rong;      // tinh dien tich

    printf("Chieu dai: %d\n", dai);
    printf("Chieu rong: %d\n", rong);
    printf("Chu vi hinh chu nhat: %d\n", chuVi);
    printf("Dien tich hinh chu nhat: %d\n", dienTich);

    return 0;
}

