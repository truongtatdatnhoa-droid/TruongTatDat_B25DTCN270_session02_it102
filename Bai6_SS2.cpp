#include <stdio.h>

int main() {
    // Khai bao va khoi tao gia tri cho cac bien so nguyen
    int a = 5;
    int b = 3;
    int c = 4;
    int d = 2;

    // Tinh gia tri cua bieu thuc: A = a * b − 2c + 3(a−d)
    int A = a * b - 2 * c + 3 * (a - d);

    // In ket qua ra man hinh
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("d = %d\n", d);
    printf("Gia tri bieu thuc A = a * b - 2 * c + 3 * (a - d) la: %d\n", A);

    return 0;
}
