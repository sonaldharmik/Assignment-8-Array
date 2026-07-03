//1. Find minimum and maximum number in array.

#include<stdio.h>
int main(){

int arr[100];
int n;
int i;

printf("Enter number of Element");
scanf("%d",&n);

printf("Enter element:\n");
for(i=0;i<n;i++){
	scanf("%d",&arr[i]);
}

int min=arr[0];
int max=arr[0];


for(i=1;i<n;i++){
	if(arr[i]<min){
		min=arr[i];
	}
	if(arr[i]>max){
		max = arr[i];
	}
}

printf("Mininum = %d\n",min);
printf("maximum = %d\n",max);
return 0;
}
