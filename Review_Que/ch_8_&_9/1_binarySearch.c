#include<stdio.h>

int binarySearch(int arr[], int target, int n){

    int start = 0, end = n-1, mid;
    

    while(start<end){
        mid = start + (end - start) / 2;
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] < target){
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    return -1;
    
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
    
    int target;

    printf("Enter target value: ");
    scanf("%d", &target);
    
    printf("Target is at %d index!", binarySearch(arr, target, n));
    
    return 0;
}