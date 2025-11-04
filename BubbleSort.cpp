#include <stdio.h>

int main(){
	int numbers[] = {3,8,2,9,7};
	//Su dung thuat toan noi bot de sap xep tang dan
	int size = sizeof(numbers)/sizeof(int);
	int i,j;
	int temp;
	//1. Dung size-1 vong lap de noi bot size-1 phan tu len cuoi mang
	for(i=0; i<size-1; i++){
		//2. So sanh cap phan tu lien ke nhau va sap xep dung thu tu
		for(j=0; j<size-1-i; j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
	}
	//3. In mang sau khi sap xep
	printf("Mang sau khi sap xep: \n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
