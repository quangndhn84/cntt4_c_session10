#include <stdio.h>

int main(){
	int numbers[] = {8,7,2,9,1};
	//Su dung thuat toan sap xep lua chon (selection sort) sap xep giam dan
	int i, j, temp;
	int size = sizeof(numbers)/sizeof(int);
	int maxIndex, maxValue;
	for(i=0; i<size-1; i++){
		maxIndex = i;	
		for(j=i+1; j<size; j++){
			if(numbers[maxIndex]<numbers[j]){
				maxIndex = j;	
			}
		}
		//Doi cho phan tu i voi phan tu maxIndex
		if(i!=maxIndex){
			temp = numbers[i];
			numbers[i] = numbers[maxIndex];
			numbers[maxIndex] = temp;
		}
	}
	printf("Mang sau khi sap xep giam dan:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
