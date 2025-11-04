#include <stdio.h>

int main(){
	/*
		1. Nhap so phan tu, khai bao mang va nhap gia tri cho cac phan tu
		2. Nhap gia tri can tim
		3. Su dung thuat toan Linear search - Tuyen tinh de tim phan tu thoa man
	*/
	//1. Khai bao cac bien
	int i;
	int size;
	int searchValue;
	int isExist = 0;//Khong ton tai
	//2. Khai bao va khoi tao mang
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0; i<size; i++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap gia tri can tim
	printf("Nhap vao gia tri can tim:");
	scanf("%d",&searchValue);
	//4. Su dung linear search
	for(i=0; i<size; i++){
		if(numbers[i] == searchValue){
			isExist = 1;
			printf("Tim thay phan tu chi so %d co gia tri bang %d\n",i,searchValue);
			break;
		}
	}
	if(!isExist){
		printf("Khong tim thay phan tu nao co gia tri %d\n",searchValue);
	}
}
