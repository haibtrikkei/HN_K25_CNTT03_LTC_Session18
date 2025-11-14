#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int main(){
	float *a;
	
	a = (float*)calloc(5, sizeof(float));
	
	*a = 2.34;
	*(a+1) = 234.234;
	*(a+2) = 4551.235;
	*(a+3) = 223.345;
	*(a+4) = 657.523;
	
	//Can them 2 phan tu nua
	//a = (float*)malloc(7*sizeof(float)); -> Toan bo gia tri cu cua a mat het
	// a = (float*)calloc(7,sizeof(float)); -> Toan bo gia tri cu cua a mat het
	
	a = (float*)realloc(a,7*sizeof(float));
	*(a+5) = 1.2345;
	*(a+6) = 8.234;
	
	for(int i=0;i<7;i++){
		printf("%.2f  ", *(a+i));
	}
	
	free(a); //Thu hoi bo nho
}

