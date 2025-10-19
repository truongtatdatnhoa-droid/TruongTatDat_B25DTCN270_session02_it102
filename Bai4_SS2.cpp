#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai bien so nguyen
    int chieuDai = 10;    // Chieu dai cua hinh chu nhat
    int chieuRong = 5;    // Chieu rong cua hinh chu nhat

    // Tinh chu vi va dien tich
    int chuVi = 2 * (chieuDai + chieuRong);  // Cong thuc: C = 2 * (dai + rong)
    int dienTich = chieuDai * chieuRong;     // Cong thuc: S = dai * rong

    // In ket qua ra man hinh
    printf("Chieu dai = %d\n", chieuDai);
    printf("Chieu rong = %d\n", chieuRong);
    printf("Chu vi hinh chu nhat = %d\n", chuVi);
    printf("Dien tich hinh chu nhat = %d\n", dienTich);

    return 0;
}
