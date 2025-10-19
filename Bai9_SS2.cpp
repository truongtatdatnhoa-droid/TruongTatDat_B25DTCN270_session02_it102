#include <stdio.h>
#include <math.h> // Thu vien dung de su dung ham sqrt va pow

int main() {
    // Khai bao va khoi tao gia tri cho 3 bien so nguyen
    int a = 3;
    int b = 4;
    int c = 2;

    // Tinh gia tri cua bieu thuc:
    // A = a³ + b² + 2c + √(a + b - c)
    // Can dung kieu float hoac double vi co can bac hai
    double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    // In ket qua ra man hinh
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("Gia tri cua bieu thuc A = a^3 + b^2 + 2c + sqrt(a + b - c) la: %.2f\n", A);

    return 0;
}
