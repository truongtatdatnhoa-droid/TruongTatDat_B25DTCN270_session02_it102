#include <stdio.h>
#include <math.h> // Su dung cac ham pow(), sqrt(), fabs()

int main() {
    // Khai bao va khoi tao 3 bien so nguyen
    int a = 3;
    int b = 4;
    int c = 2;

    // Tinh gia tri bieu thuc S
    // S = (a^2 + sqrt(b^2 + 4ac)) / (2a) - (b^3 / c^2) + sqrt(|a - b|)
    double S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2.0 * a)
               - (pow(b, 3) / pow(c, 2))
               + sqrt(fabs(a - b));

    // In ket qua ra man hinh
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("Gia tri cua bieu thuc S = %.4f\n", S);

    return 0;
}
