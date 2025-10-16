#include <stdio.h>

int main() {
    // short a = 10; // short: so nguyen nho, 2 byte, gia tri tu -32,768 den 32,767
    short a = 10;

    // int b = 1000; // int: so nguyen, 4 byte, gia tri tu -2,147,483,648 den 2,147,483,647
    int b = 1000;

    // long c = 100000L; // long: so nguyen lon, 4 byte tren hau het he thong, gia tri tuy thuoc vao he dieu hanh
    long c = 100000L;

    // long long d = 1000000000LL; // long long: so nguyen rat lon, 8 byte, gia tri tu -9,223,372,036,854,775,808 den 9,223,372,036,854,775,807
    long long d = 1000000000LL;

    // unsigned short e = 30000; // unsigned short: so nguyen duong nho, 2 byte, gia tri tu 0 den 65,535
    unsigned short e = 30000;

    // unsigned int f = 4000000000U; // unsigned int: so nguyen duong, 4 byte, gia tri tu 0 den 4,294,967,295
    unsigned int f = 4000000000U;

    // unsigned long g = 1000000000UL; // unsigned long: so nguyen duong lon, 4 byte tren hau het he thong, gia tri tuy thuoc vao he dieu hanh
    unsigned long g = 1000000000UL;

    // unsigned long long h = 1000000000000000ULL; // unsigned long long: so nguyen duong rat lon, 8 byte, gia tri tu 0 den 18,446,744,073,709,551,615
    unsigned long long h = 1000000000000000ULL;

    // char i = 'A'; // char: ky tu, 1 byte, chua ky tu ASCII
    char i = 'A';

    // In ra gia tri cac bien
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %ld\n", c);
    printf("d = %lld\n", d);
    printf("e = %u\n", e);
    printf("f = %u\n", f);
    printf("g = %lu\n", g);
    printf("h = %llu\n", h);
    printf("i = %c\n", i);

    return 0;
}

