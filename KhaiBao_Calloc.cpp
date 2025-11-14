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
	
	for(int i=0;i<5;i++){
		printf("%.2f  ", *(a+i));
	}
}

