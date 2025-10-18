#include <stdio.h>

int main() {
                                           // lưu trữ số nguyên có kích thước nhỏ
    short templateShort = 100;

                                          // Lưu trữ số nguyên tiêu chuẩn
    int templateInt = 2000;

                                           // Lưu trữ số nguyên có phạm vi
    long Long = 300000;

                                          // Lưu trữ số nguyên có phạm vi rất lớn
    long long LongLong = 1233LL;

                                            // Lưu trữ số nguyên không âm có kích thước nhỏ
    unsigned short UnsignedShort = 50000;

    // Lưu trữ số nguyên không âm. Phạm vi giá trị lớn gấp đôi so với int
    unsigned int UnsignedInt = 4000;

                  // Lưu trữ số nguyên không âm có phạm vi lớn hơn unsigned int
    unsigned long myUnsignedLong = 500UL;

                // Lưu trữ số nguyên không âm có phạm vi rất lớn
    unsigned long long templateUnsignedLongLong = 12342345ULL;

                  // một ký tự đơn 
    char TEMPLATEChar = 'B';

               // In ra toàn bộ giá trị
    printf("short: %d\n", templateShort);
    printf("int: %d\n", templateInt);
    printf("long: %ld\n", Long);
    printf("long long: %lld\n", LongLong);
    printf("unsigned short: %hu\n", UnsignedShort);
    printf("unsigned int: %u\n", UnsignedInt);
    printf("unsigned long: %lu\n", myUnsignedLong);
    printf("unsigned long long: %llu\n", templateUnsignedLongLong);
    printf("char: %c\n", TEMPLATEChar);

    return 0;
}
