#include <stdio.h>

int main(){
	signed char schar = -128;
	unsigned char uchar = 255;

	signed short sshort = -32768;
	unsigned short ushort = 65535;

	signed int sint = 2147483646;
	unsigned int uint = 4294967295U;

	signed long int slong_int = 2147483646-9223372036854775807L - 1;
	unsigned long int ulong_int = 18446744073709551615UL;

	signed long long int slong_long_int = -9223372036854775807LL - 1;
	unsigned long long int ulong_long_int = 18446744073709551615ULL;

	float fl = -3.14159f;
	double db = -2.718281828459045;
	long double long_double = -1.61803398874989484820L;

	printf("signed char        : %hhd\n", schar);
    	printf("unsigned char      : %hhu\n", uchar);
    	printf("short              : %hd\n",  sshort);
    	printf("unsigned short     : %hu\n",  ushort);
    	printf("int                : %d\n",   sint);
    	printf("unsigned int       : %u\n",   uint);
    	printf("long int           : %ld\n",  slong_int);
    	printf("unsigned long int  : %lu\n",  ulong_int);
    	printf("long long int      : %lld\n", slong_long_int);
    	printf("unsigned long long : %llu\n", ulong_long_int);
    	printf("float              : %f\n",   fl);
    	printf("double             : %f\n",   db);
    	printf("long double        : %Lf\n",  long_double);

    	return 0;
}
