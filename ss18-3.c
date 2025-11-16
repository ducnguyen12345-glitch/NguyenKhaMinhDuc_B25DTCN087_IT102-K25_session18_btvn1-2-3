#include <stdio.h>
void tinhTong(int *a, int *b, int *result) {
	*result = *a + *b;
}
int main(){
	int a=1, b=2;
	int result;
	tinhTong(&a,&b,&result);
	printf("Tong hai so= %d", result);
	return 0;
}

