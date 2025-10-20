#include <stdio.h>
#include <math.h>

int main() {
    int number = 12345;
    int sum_of_digits;
    
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
 
    d5 = number % 10;
    d4 = (number / 10) % 10;
    d3 = (number / 100) % 10;
    d2 = (number / 1000) % 10;
    d1 = (number / 10000) % 10;
    
    sum_of_digits = (int)floor(d1 + d2 + d3 + d4 + d5);
    
    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so: %d\n", sum_of_digits);
    
    return 0;
}
