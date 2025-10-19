#include <stdio.h>

int main() {
    // Khai bao va khoi tao gia tri cho 3 bien
    int a = 5;          // Bien so nguyen thu nhat
    int b = 8;          // Bien so nguyen thu hai
    float c = 3.5f;     // Bien so thuc

    // Tinh tong cua 3 so va luu vao bien kieu float
    float tongFloat = a + b + c;   // Tong co phan thap phan

    // Tinh tong phan nguyen cua 3 so va luu vao bien kieu int
    int tongInt = a + b + (int)c;  // Ep kieu float -> int de lay phan nguyen

    // In ket qua ra man hinh
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %.2f\n", c);
    printf("Tong (float) = %.2f\n", tongFloat);
    printf("Tong phan nguyen (int) = %d\n", tongInt);

    return 0;
}
