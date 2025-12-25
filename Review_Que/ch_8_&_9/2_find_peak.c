#include<stdio.h>

int findPeak(int arr[],int n){
    int start = 0, end = n - 1, mid;

    while(start < end){
        mid = start + (end - start) / 2;

        if (arr[mid] > arr[mid+1])
        {
            end = mid;
        }
        else{
            start = mid + 1;
        }

    }
    
    return start;
}

int main(){
    int n;
    
    printf("Enter Size of Array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter element of an array: \n");
    for(int i = 0; i < n; i++){
       scanf("%d", &arr[i]); 
    }

    printf("peak element is at %d index", findPeak(arr, n));


    return 0;
}