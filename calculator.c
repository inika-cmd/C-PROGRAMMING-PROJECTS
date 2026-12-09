#include<stdio.h>
void main(){
    int n1,n2,choice,pass,user_pass=123;
    float res=0;
    printf("enter the pass: ");
    scanf("%d",&pass);
    if(user_pass==pass){
        printf("welcome to the calculator");
    }
    else{
        printf("invalid password");
    }
    printf("enter the number n1: ");
    scanf("%d",&n1);
    printf("enter the number n2: ");
    scanf("%d",&n2);
    printf("enter the choice: ");
    scanf("%d",&choice);
    if(choice==1){
        res=n1+n2;
        printf("%f",res);
    }
    else if(choice==2){
        res=n1-n2;
        printf("%f",res);
    }
    else if(choice==3){
        res=n1*n2;
        printf("%f",res);
    }
    else if(choice==4){
        res=n1/n2;
        printf("%f",res);
    }
    else if(choice==5){
        res=(n1+n2)/2;
        printf("%f",res);
    }
    else{
        printf("invalid");
    }
   
}