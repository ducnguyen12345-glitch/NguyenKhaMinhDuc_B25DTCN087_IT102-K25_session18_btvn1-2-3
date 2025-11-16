#include <stdio.h>

int main(){
	int a=10;
	int *ptr = &a;
	
	printf("\ngia tri cua bien: %d", a);
	printf("\nDia chi cua bien: %p", (void*)&a);
	
	
	printf("\ngia tri cua bien(con tro): %d", *ptr);
	printf("\ndia chi cua bien: %p", (void*)ptr);
	return 0;
}

