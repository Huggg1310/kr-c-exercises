#include <stdio.h>
#include <limits.h>

int main() {
    printf("char nhỏ nhất là %d\n", CHAR_MIN);
    printf("char lớn nhất là %d\n", CHAR_MAX);

    printf("unsigned char lớn nhất là %u\n", UCHAR_MAX);

    printf("short nhỏ nhất là %d\n", SHRT_MIN);
    printf("short lớn nhất là %d\n", SHRT_MAX);
    printf("unsigned short lớn nhất là %u\n", USHRT_MAX);

    printf("int nhỏ nhất là %d\n", INT_MIN);
    printf("int lớn nhất là %d\n", INT_MAX);
    printf("unsigned int lớn nhất là %u\n", UINT_MAX);

    printf("long nhỏ nhất là %ld\n", LONG_MIN);
    printf("long lớn nhất là %ld\n", LONG_MAX);
    printf("unsigned long lớn nhất là %lu\n", ULONG_MAX);

    return 0;
}
