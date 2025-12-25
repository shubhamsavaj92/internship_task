#include<stdio.h>

int main(){
    int n, missing, flag=0;
    
    printf("Enter Size of array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++){
        if (arr[i] != i+1)
        {
            missing = i+1;
            flag = 1;
            break;
        }  
    }

    if(flag){
        printf("missing number is %d", missing);
    }
    else{
        printf("Array is sorted.");
    }
   
    
}