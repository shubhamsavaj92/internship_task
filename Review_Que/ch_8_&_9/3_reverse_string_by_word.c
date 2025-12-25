#include<stdio.h>
#include<string.h>

int main(){
    char s[]= "The Sky is Blue!";
    char *words[10];
    int count = 0;

    char *token = strtok(s, " ");
    while (token!=NULL){
        words[count++] = token;
        token = strtok(NULL , " ");
    }

    for (int i = count - 1; i >= 0; i--){
        printf("%s ",words[i]);
    }
    


    return 0;
}
