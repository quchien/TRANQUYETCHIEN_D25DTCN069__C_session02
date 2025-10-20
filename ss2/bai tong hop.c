#include <stdio.h>
#include <math.h>

int main() {
    
	int a = 1;
	int b = 2;
	int c = 3;
     int s;
	
	s = (pow(a , 2)+ sqrt(pow(b , 2)+ 4*a*c)) / 2*a
	    -(pow(b , 3) / (pow(c , 2 )))
	    +sqrt(abs(a-b));
	
	printf("voi a = %d, b = %d, c = %d\n", a, b, c); 
	printf("ket qua s = %f", s);
	
	return 0;
}
	    
