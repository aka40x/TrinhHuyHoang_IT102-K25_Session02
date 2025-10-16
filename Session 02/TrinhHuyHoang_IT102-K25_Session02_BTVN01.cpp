#include <stdio.h>

int main() {
    // short: so nguyen co kich thuoc nho, thuong 2 byte
    short s = -12345;

    // int: so nguyen co kich thuoc trung binh, thuong 4 byte
    int i = 123456;

    // long: so nguyen lon hon hoac bang int, kich thuoc co the la 4 hoac 8 byte tuy he thong
    long l = 123456789L;

    // long long: so nguyen lon hon long, thuong 8 byte
    long long ll = 123456789012345LL;

    // unsigned short: so nguyen khong dau, kich thuoc nho, thuong 2 byte
    unsigned short us = 60000;

    // unsigned int: so nguyen khong dau, kich thuoc trung binh, thuong 4 byte
    unsigned int ui = 4000000000U;

    // unsigned long: so nguyen khong dau, lon hon hoac bang unsigned int
    unsigned long ul = 4000000000UL;

    // unsigned long long: so nguyen khong dau, rat lon, thuong 8 byte
    unsigned long long ull = 18446744073709551615ULL;

    // char: kieu ky tu, luu mot ky tu ASCII hoac so nguyen nho (thuong 1 byte)
    char c = 'A';

    // In ra gia tri cac bien
    printf("short s = %d\n", s);
    printf("int i = %d\n", i);
    printf("long l = %ld\n", l);
    printf("long long ll = %lld\n", ll);
    printf("unsigned short us = %hu\n", us);
    printf("unsigned int ui = %u\n", ui);
    printf("unsigned long ul = %lu\n", ul);
    printf("unsigned long long ull = %llu\n", ull);
    printf("char c = %c\n", c);

    return 0;
}

