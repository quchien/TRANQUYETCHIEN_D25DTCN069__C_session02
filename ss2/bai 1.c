#include <stdio.h>

int main() {
    short short_var = 10;
    int int_var = 50000;
    long long_var = 1000000;
    long long long_long_var = 9000000000LL;
    
    unsigned short ushort_var = 60000;
    unsigned int uint_var = 4000000000U;
    unsigned long ulong_var = 3000000000UL;
    unsigned long long ulong_long_var = 18000000000000000000ULL;
    
    char char_var = 'A';
    
    printf("short: %hd\n", short_var);
    printf("int: %d\n", int_var);
    printf("long: %ld\n", long_var);
    printf("long long: %lld\n", long_long_var);
    printf("unsigned short: %hu\n", ushort_var);
    printf("unsigned int: %u\n", uint_var);
    printf("unsigned long: %lu\n", ulong_var);
    printf("unsigned long long: %llu\n", ulong_long_var);
    printf("char: %c (ma ASCII: %d)\n", char_var, char_var);
    
    return 0;
}
