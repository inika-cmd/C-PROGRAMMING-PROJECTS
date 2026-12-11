#include<stdio.h>
void main(){
int a, b,res=0;
char choice;
printf("Enter the number a: ");
scanf("%d",&a);
printf("Enter the number b: ");
scanf("%d",&b);
printf("Enter the choice: ");
scanf(" %c",&choice);
switch(choice){
    case '+':
    res=a+b;
    printf("Addition:%d",res);
    break;
    case '-':
    res=a-b;
    printf("Subtraction:%d",res);
    break;
     case '*':
    res=a*b;
    printf("Multiplication:%d",res);
    break;
     case '/':
    res=a/b;
    printf("division:%d",res);
    break;
    default:
    printf("invalid");
}
}


