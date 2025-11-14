#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int main(){
	int a;
	int *ptr;
	
	ptr = &a; //a va ptr lam viec cung vung bo nho voi nhau
	
	a = 15;
	
	printf("Gia tri o vung bo nho ma con tro tro toi: %d",*ptr);
	
	*ptr = 1000;
	
	printf("\n\nGia tri cua bien a: %d",a);
}

