#include<stdio.h>

int reverse(int n){
    int rev = 0;
    int original = n;

    if (n<0) return 0;
    
    while(n!=0){   
        rev = rev * 10 + (n%10);
        n/=10;
    }

    return (rev == original) ? 1 : 0;
}

int main(){
    int digit;
    printf("Enter the number : ");
    scanf("%d",&digit);
    if (reverse(digit))
    {
        printf("It is a Palindrome number.");
    }
    else{
        printf("It is not a Palindrome number.");
    }
    
    return 0;
}