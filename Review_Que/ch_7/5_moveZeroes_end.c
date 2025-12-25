#include <stdio.h>

void moveZeroes(int arr[], int n)
{
    int j = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[j] = arr[i];
            j++;
        }
    }

    while (j < n) {
        arr[j] = 0;
        j++;
    }
}

int main(void)
{
    int n;
    printf("Enter Size of array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    moveZeroes(arr, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
