#include <stdio.h>

int main() {
    // Khai bao va khoi tao bien
    int number = 12345;   // So ban dau
    int result = 0;       // Bien luu so dao nguoc
    int digit;            // Bien tam de luu chu so cuoi

    // Su dung phep chia lay du (%) va chia nguyen (/) de dao nguoc so
    while (number > 0) {
        digit = number % 10;         // Lay chu so cuoi
        result = result * 10 + digit; // Them chu so vao ket qua
        number = number / 10;        // Bo chu so cuoi
    }

    // In ket qua
    printf("So dao nguoc la: %d\n", result);

    return 0;
}
