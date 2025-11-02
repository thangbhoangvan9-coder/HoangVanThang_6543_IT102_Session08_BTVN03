#include<stdio.h>

int main(){
	int arr[5] = {1,22,33,44,55};
	int max = arr[0];
	int min = arr[0];
	
	for(int i = 0; i < 5; i++){
		if(arr[i] > max)
		  max = arr[i];
		if(arr[i] < min)
		  min = arr[i];	
	}



printf("so lon nhat la: %d", max);
printf("so nho nhat la: %d", min);
	
}