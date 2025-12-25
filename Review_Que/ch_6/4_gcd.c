#include <stdio.h>

int gcd(int a, int b){
    while (b!=0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main(){
    int n1,n2;
    printf("Enter two numbers: ");
    scanf("%d %d",&n1,&n2);

    printf("GCD : %d",gcd(n1,n2));
    return 0;
}