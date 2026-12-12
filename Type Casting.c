#include<stdio.h>
int main(){
    char ch;
    printf("enter the letter: ");
    scanf("%c",&ch);
    int n=(int)ch;
    if(n>=65 && n<=90){
        n=n+32;
        ch=(char)n;
        printf("Lower case:%c",ch );
    }
    else if(n>=97 && n<=122){
     n=n-32;
    ch=(char)n;
     printf("Upper case:%c", ch);
    }
    else{
        printf("invalid");
    }
}