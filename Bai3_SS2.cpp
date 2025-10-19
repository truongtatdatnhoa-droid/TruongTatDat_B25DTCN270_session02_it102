#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai bien so nguyen
    int a = 12;   // Bien thu nhat
    int b = 4;    // Bien thu hai

    // Thuc hien cac phep tinh co ban
    int tong = a + b;     // Tong cua hai so
    int hieu = a - b;     // Hieu cua hai so
    int tich = a * b;     // Tich cua hai so
    int thuong = a / b;   // Thuong cua hai so (chia lay phan nguyen)

    // In ket qua ra man hinh
    printf("Hai so la: %d va %d\n", a, b);
    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %d\n", thuong);

    return 0;
}
