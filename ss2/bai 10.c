#include <stdio.h>
#include <math.h>

int main() {
    int a = 3;
    int b = 4;
    int c = 2;
    double S;
    const double PI = 3.14159265358979323846;
    
    S = (pow(a, 3) + sin(PI / b)) / sqrt(c);
    
    printf("S = %lf\n", S);
    
    return 0;
}
