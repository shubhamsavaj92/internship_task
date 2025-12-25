#include<stdio.h>

int main(){
    int n,largest;
    
    printf("Enter Size of array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    largest = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }

    printf("largest number in array : %d", largest);
}