#include <stdio.h>

int main(){
	int numbers[] = {5,8,2,6,7,1};
	int i, insertionValue;
	int size = sizeof(numbers)/sizeof(int);
	//Su dung thuat toan insertion sort sap xep tang dan
	//Mang se duoc chia lam 2 phan: phan da duoc sap xep - Phan chua duoc sap xep
	//Coi phan tu dau tien ben phan da duoc sap xep
	//Duyet cac phan tu ben chua duoc sap xep
	for(i=1; i< size; i++){
		//Luu gia tri phan tu can chen vao phan da duoc sap xep
		insertionValue = numbers[i];
		//duyet cac phan tu o phan chua duoc sap xep, va chen insertionValue vao vi tri thich hop
		int j = i-1;
		while(insertionValue<numbers[j] && j>=0){
			//dich phan tu j sang phai 1 phan tu
			numbers[j+1] = numbers[j];
			j--;
		}
		//Chen gia tri insertionSort vao vi tri
		numbers[j+1] = insertionValue;
	}
	printf("Mang sau khi sap xep tang dan:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
