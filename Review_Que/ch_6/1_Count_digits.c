#include<stdio.h>

int count(int n){
    int count=0;
    if (n==0) return 1;
    for(int i=0; n!=0; i++){
        n=n/10;
        count++;
    }
    return count;
}

int main(){
    int digit;
    printf("Enter the number : ");
    scanf("%d",&digit);

    printf("\nCount of digit : %d", count(digit));
    return 0;
}