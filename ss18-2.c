#include <stdio.h>
void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}
int main(){
	int a=5, b=10;
	
	printf("\nVi tri trc swap: %d %d", a, b);
	
	swap(&a,&b);
	printf("\nVi tri sau swap: %d %d", a, b);
	
	return 0;
}

