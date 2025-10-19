#include <stdio.h>
#include <math.h> // De su dung cac ham sqrt(), pow(), fabs()

int main() {
    // Khai bao va khoi tao 3 bien so nguyen
    int a = 4;
    int b = 3;
    int c = 2;

    // Tinh gia tri cua bieu thuc S
    // S = sqrt(a^2 + b^2)/(c + 1) + (a * b)/c - sqrt(|a - b| + c^2)
    double S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1.0))
               + ((double)a * b / c)
               - sqrt(fabs(a - b) + pow(c, 2));

    // In ket qua ra man hinh
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("Gia tri cua bieu thuc S = %.4f\n", S);

    return 0;
}
