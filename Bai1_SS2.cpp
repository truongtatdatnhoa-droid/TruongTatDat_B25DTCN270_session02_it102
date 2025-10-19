#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien voi cac kieu du lieu co ban
    
    short a = 10;                 // short: so nguyen nho, thuong chiem 2 byte
    int b = 100;                  // int: so nguyen thong thuong, thuong chiem 4 byte
    long c = 1000L;               // long: so nguyen lon hon int, thuong chiem 4 hoac 8 byte tuy he thong
    long long d = 10000LL;        // long long: so nguyen rat lon, thuong chiem 8 byte

    unsigned short e = 500;       // unsigned short: so nguyen duong nho, 2 byte, khong co dau
    unsigned int f = 1000U;       // unsigned int: so nguyen duong, 4 byte, khong co dau
    unsigned long g = 10000UL;    // unsigned long: so nguyen duong lon hon int, 4 hoac 8 byte, khong co dau
    unsigned long long h = 100000ULL; // unsigned long long: so nguyen duong rat lon, 8 byte, khong co dau

    char ch = 'A';                // char: ky tu don, thuong chiem 1 byte

    // In gia tri cac bien ra man hinh
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char ch = %c\n", ch);

    return 0;
}
