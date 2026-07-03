//10. Sort the array.

#include<stdio.h>
int main(){
	int arr[5] = {50,40,30,20,10};
	int size=5;
	int i ,j;
	
	for(i=0;i<size-1;i++) {
		for(j=0;j<size-1-i;j++) {
			if(arr[j]>arr[j+1]) {
				int temp = arr[j];
				arr[j]	= arr[j+1];
				arr[j+1]=temp;		
		   }
	   }		
	}
	printf("Sorted array is:\n");
	for(i=0;i<size;i++){
		printf("%d",arr[i]);
    }
	return 0;
}




