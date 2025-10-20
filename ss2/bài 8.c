#include <stdio.h>
#include <math.h>

int main() {
    int number = 12345;
    int result = 0;
    
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    #include <stdio.h>
#include <math.h>

int main() {
    int number = 12345;
    int result = 0;
    
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    
    /* Lay tung chu so mot cach thu cong
    d5 la chu so cuoi (hang don vi), d1 la chu so dau (hang chuc nghin) */
    d5 = number % 10;
    d4 = (number / 10) % 10;
    d3 = (number / 100) % 10;
    d2 = (number / 1000) % 10;
    d1 = (number / 10000) % 10;
    
    /* Ghep cac chu so lai theo thu tu nguoc: d5 * 10000 + d4 * 1000 + ...
    Su dung pow() tu <math.h> de tinh luong thua cua 10 */
    result = (int)(d5 * pow(10, 4) + d4 * pow(10, 3) + d3 * pow(10, 2) + d2 * pow(10, 1) + d1 * pow(10, 0));
    
    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);
    
    return 0;
}
    d5 = number % 10;
    d4 = (number / 10) % 10;
    d3 = (number / 100) % 10;
    d2 = (number / 1000) % 10;
    d1 = (number / 10000) % 10;
    
    result = (int)(d5 * pow(10, 4) + d4 * pow(10, 3) + d3 * pow(10, 2) + d2 * pow(10, 1) + d1 * pow(10, 0));
    
    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);
    
    return 0;
}
