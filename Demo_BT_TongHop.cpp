#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100
void initializeArray(int *ptr);
void insertElement(int *ptr, int *spt);
void displayArray(int *ptr, int spt);
void removeElementAt(int *ptr, int *spt);
void updateElementAt(int *ptr, int spt);

int main(){
	int choose;
	int *arr = (int*)calloc(MAX,sizeof(int));
	int n = 0;	
	
	while(1){
		printf("\n------------ Quan ly danh sach so nguyen -------------");
		printf("\n1. Them phan tu vao vi tri bat ky");
		printf("\n2. Xoa phan tu o vi tri bat ky");
		printf("\n3. Cap nhat gia tri tai vi tri bat ky");
		printf("\n4. Hien thi mang");
		printf("\n5. Thoat chuong trinh");
		printf("\n Moi chon chuc nang: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:	
				insertElement(arr,&n);					
				break;
			case 2:
				if(n==0){
					printf("\nMang rong!");
				}else{
					removeElementAt(arr,&n);
				}
				break;
			case 3:
				if(n==0){
					printf("\nMang rong!");
				}else{
					updateElementAt(arr,n);
				}
				break;
			case 4:
				if(n==0){
					printf("\nMang rong!");
				}else{
					displayArray(arr,n);
				}
				break;
			case 5:
				free(arr);
				exit(0);
			default:
				printf("\nLoi - Ban khong chon tu 1 den 5");
		}
	}
}

void insertElement(int *ptr, int *spt){
	if(*spt>=MAX){
		printf("\nMang da day!");
	}else{
		int x;
		int position;
		
		printf("\nNhap gia tri phan tu can chen: ");
		scanf("%d",&x);
		printf("Nhap vi tri can chen: ");
		scanf("%d",&position);
		
		if(position<0 || position>*spt){
			printf("Vi tri can chen khong dung!");
		}else{	
			for(int j=*spt;j>position;j--){			
				*(ptr+j) = *(ptr+j-1);
			}
			*(ptr+position) = x;			
			*spt = *spt + 1;
			printf("\nDa chen phan tu %d vao vi tri %d cua mang",x,position);
		}
	}	
}

void displayArray(int *ptr, int spt){
	printf("\nCac phan tu cua mang: \n");
	for(int i=0;i<spt;i++){
		printf("%d  ",*(ptr+i));
	}
}

void removeElementAt(int *ptr, int *spt){
	int position;
	printf("Nhap vi tri can xoa: ");
	scanf("%d",&position);
	
	if(position<0 || position>=*spt){
		printf("\nVi tri can xoa khong dung!");
	}else{
		for(int i=position;i<*spt-1;i++){
			*(ptr+i) = *(ptr+i+1);
		}
		*spt = *spt-1;
		printf("\nDa xoa phan tu co vi tri %d trong mang",position);
	}
}
void updateElementAt(int *ptr, int spt){
	int x;
	int position;
	
	printf("Nhap vi tri phan tu can cap nhat: ");
	scanf("%d",&position);
	
	if(position<0 || position>=spt){
		printf("\nVi tri can cap nhat khong dung!");
	}else{
		printf("Nhap gia tri phan tu cap nhat: ");
		scanf("%d",&x);
		*(ptr+position) = x;
		printf("\nDa cap nhat phan tu tai vi tri %d",position);
	}
}
