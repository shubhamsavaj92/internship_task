#include<stdio.h>

int reverse(int n){
    int rev=0;

    if (n==0) return 0;
    
    for(int i=0; n!=0; i++){   
        rev = rev * 10 + (n%10);
        n/=10;
    }
    
    return rev;
}

int main(){
    int digit;
    printf("Enter the number : ");
    scanf("%d",&digit);

    printf("\nReverse : %d", reverse(digit));
    return 0;
}