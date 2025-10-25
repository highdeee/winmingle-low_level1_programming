#include <stdio.h>

int main(void){
	int i;
	long l;
	double d;
	long long ll;
	char c;

	printf("size of int: %lu\n", (unsigned long)sizeof(i));
        printf("size of double: %lu\n",(unsigned long)sizeof(d));
	printf("size of long: %lu\n" ,(unsigned long)sizeof(l));
	printf("size of character %lu\n",(unsigned long)sizeof(c));
        printf("size of long long %lu\n",(unsigned long)sizeof(ll));
        return 0;
}	
