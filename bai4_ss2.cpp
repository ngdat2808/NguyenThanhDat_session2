#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai bien so nguyen
    // dai: chieu dai hinh chu nhat
    // rong: chieu rong hinh chu nhat
    int dai = 10;
    int rong = 5;

    // Tinh chu vi va dien tich
    int chuVi = 2 * (dai + rong);   // Cong thuc tinh chu vi
    int dienTich = dai * rong;      // Cong thuc tinh dien tich

    // In ket qua ra man hinh
    printf("Chieu dai: %d\n", dai);
    printf("Chieu rong: %d\n", rong);
    printf("Chu vi hinh chu nhat: %d\n", chuVi);
    printf("Dien tich hinh chu nhat: %d\n", dienTich);

    return 0;
}
