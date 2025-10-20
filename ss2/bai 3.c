#include <stdio.h>

int main() {
    int a = 20;
    int b = 5;
    
    int tong;
    int hieu;
    int tich;
    float thuong;
    
    tong = a + b;
    hieu = a - b;
    tich = a * b;
    thuong = (float)a / b;
    
    printf("So thu nhat (a): %d\n", a);
    printf("So thu hai (b): %d\n", b);
    printf("Tong (a + b): %d\n", tong);
    printf("Hieu (a - b): %d\n", hieu);
    printf("Tich (a * b): %d\n", tich);
    printf("Thuong (a / b): %.2f\n", thuong);
    
    return 0;
}
