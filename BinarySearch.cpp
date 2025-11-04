#include <stdio.h>

int main(){
	/*
		1. Khoi tao mang so nguyen tang dan
		2. Nhap gia tri can tim
		3. Su dung thuat toan binary search de tim phan tu
	*/
	//1. Khai bao bien
	int left, right, mid;
	int searchValue;
	//2. Khoi tao mang tang dan
	int numbers[] = {1,3,5,6,7,8,9};
	//3. Nhap gia tri can tim
	printf("Nhap gia tri can tim:");
	scanf("%d",&searchValue);
	//4. Binary Search
	left = 0;
	right = sizeof(numbers)/sizeof(int);
	do{
		//mid = (left + right)/2;
		mid = left + (right-left)/2;
		if(searchValue>numbers[mid]){
			//Gia tri can tim o ben phai
			left = mid + 1;
		}
		if(searchValue<numbers[mid]){
			//Gia tri can tim o ben trai
			right = mid - 1;
		}
	}while(numbers[mid] != searchValue && left != right);
	if(numbers[mid] == searchValue){
		printf("Phan tu co chi so %d co gia tri bang %d\n",mid, searchValue);
	}else{
		printf("Khong tim thay phan tu co gia tri bang %d\n",searchValue);
	}
	
}
