#include <stdio.h>

int main() {
    // Khai bao va khoi tao bien
    int number = 12345;  // So can tach chu so
    int sum = 0;         // Bien luu tong cac chu so

    // Bien tam de xu ly
    int temp = number;

    // Tinh tong cac chu so bang phep chia va phep chia lay du
    int digit1 = temp % 10;   // Lay chu so hang don vi
    temp = temp / 10;         // Bo chu so hang don vi

    int digit2 = temp % 10;   // Lay chu so hang chuc
    temp = temp / 10;

    int digit3 = temp % 10;   // Lay chu so hang tram
    temp = temp / 10;

    int digit4 = temp % 10;   // Lay chu so hang nghin
    temp = temp / 10;

    int digit5 = temp % 10;   // Lay chu so hang chuc nghin

    // Tinh tong cac chu so
    sum = digit1 + digit2 + digit3 + digit4 + digit5;

    // In ket qua
    printf("So ban dau: %d\n", number);
    printf("Cac chu so lan luot: %d, %d, %d, %d, %d\n", digit5, digit4, digit3, digit2, digit1);
    printf("Tong cac chu so = %d\n", sum);

    return 0;
}
