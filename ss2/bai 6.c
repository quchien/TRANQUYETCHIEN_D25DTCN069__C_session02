#include <stdio.h>
#include <math.h>

int main() { 
    int a = 10;
	int b = 5;
	int c = 2;
	int d = 1;
	
	int A;
	A = a * b - 2 * c + 3 * (a-b);
	printf("gia tri cua bien:\n");
	printf ("a = %d\n", a);
	printf ("b = %d\n", b);
	printf ("c = %d\n", c);
	printf ("d = %d\n", d);
	printf ("gia tri cua bieu thuc A = a * b - 2 * c + 3 * (a-b) la: %d\n", A);
	
	return 0;
}

