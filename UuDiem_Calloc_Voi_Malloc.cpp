#include <stdio.h>  // Standard input output
#include <stdlib.h> // Standard library
int main(){
	int *a;
	
	a = (int*)calloc(10,sizeof(int));
	//Con tro se tro toi phan tu dau tien cua danh sach
	//Dia chi phan tu dau tien se la: (a+0)
	*(a+5) = 100; //Phan tu thu 6
	*a = 20;
	*(a+1) = 15;
	
	for(int i=0;i<10;i++){
		printf("%d  ",*(a+i));
	}
}

