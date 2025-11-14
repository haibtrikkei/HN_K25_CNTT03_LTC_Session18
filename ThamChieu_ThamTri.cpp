#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
void inputNumber(int *x, int y); //Bien con tro: Tham chieu; Bien thuong: Tham tri
//Tham chieu: Thay doi trong ham lay duoc ra ngoai
//Tham tri: Thay doi trong ham khong lay duoc ra ngoai
int main(){
	int a,b;
	
	inputNumber(&a, b);
	
	printf("Gia tri sau khi nhap: ");
	printf("\na = %d, b= %d",a,b);
}

void inputNumber(int *x, int y){
	printf("Nhap so nguyen thu nhat: ");
	scanf("%d",x);
	printf("Nhap so nguyen thu hai: ");
	scanf("%d",&y);
}
