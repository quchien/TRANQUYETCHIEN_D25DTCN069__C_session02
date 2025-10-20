#include <stdio.h>
#include <math.h>

int main() {
    
    int a = 1;
    int b = 2;
    int c = 3;
    int division;
    
    division = pow(a , 3) + pow(b , 2) + 2*c + sqrt(a + b -c);
    
    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("ket qua division =%d", division);
    
    return 0;
}
    
