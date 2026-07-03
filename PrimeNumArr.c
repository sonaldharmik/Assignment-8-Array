//6. Accept array and print only prime numbers of array.

#include<stdio.h>

int main(){
    int arr[100], n, i, j, isPrime;

    printf("Enter number of elements:\n");
    scanf("%d",&n);

    printf("Enter elements in array:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Prime numbers are:\n");

    for(i=0;i<n;i++){
        int num = arr[i];

        if(num <= 1)
            continue;

        isPrime = 1;

        for(j=2; j<num; j++){
            if(num % j == 0){
                isPrime = 0;
                break;
            }
        }

        if(isPrime == 1){
            printf("%d ", num);
        }
    }
}
