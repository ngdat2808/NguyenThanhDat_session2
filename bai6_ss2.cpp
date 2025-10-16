#include <stdio.h>

int main() {
    // Khai bao va khoi tao 3 bien
    int a = 5;         // Bien so nguyen thu nhat
    int b = 8;         // Bien so nguyen thu hai
    float c = 3.5;     // Bien so thuc

    // Tinh tong cua ca 3 so va luu vao bien float
    float tongThuc = a + b + c;

    // Tinh tong phan nguyen cua 3 so va luu vao bien int
    int tongNguyen = (int)a + (int)b + (int)c;  // ep kieu c ve int de lay phan nguyen

    // In ket qua ra man hinh
    printf("Gia tri cac bien: a = %d, b = %d, c = %.2f\n", a, b, c);
    printf("Tong (float): %.2f\n", tongThuc);
    printf("Tong phan nguyen (int): %d\n", tongNguyen);

    return 0;
}
