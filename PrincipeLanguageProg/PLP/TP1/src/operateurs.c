#include <stdio.h>

int main()
{
    	int a = 16;
    	int b = 3;

    	printf("a = %d et b = %d\n", a, b);

    	printf("Addition       : %d + %d = %d\n", a, b, a + b);
    	printf("Soustraction   : %d - %d = %d\n", a, b, a - b);
    	printf("Multiplication : %d * %d = %d\n", a, b, a * b);
    	printf("Division       : %d / %d = %d\n", a, b, a / b);
    	printf("Modulo         : %d %% %d = %d\n", a, b, a % b);

    	printf("a == b : %d\n", a == b);
    	printf("a > b  : %d\n", a > b);

    	return 0;
}
