#include <stdio.h>


void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void rotateRight(int arr[], int n, int k) {
    k = k % n;
    reverse(arr, 0, n - 1); //All reverse
    reverse(arr, 0, k - 1); //First k ele reverse
    reverse(arr, k, n - 1); //rest all reverse
}

void rotateLeft(int arr[], int n, int k) {
    k = k % n;
    reverse(arr, 0, k - 1); //First k ele reverse
    reverse(arr, k, n - 1); //rest all reverse
    reverse(arr, 0, n - 1); //All reverse
}

int main() {
    int n, k;
    char side;
    printf("Enter Size of array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("\nEnter K value: ");
    scanf("%d", &k);

    printf("\nEnter r for right and l for left:");
    scanf(" %c", &side);
    
    if (side =='r')
    {
        rotateRight(arr, n, k);
    }
    else{
        rotateLeft(arr, n, k);
    }
   

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
