#include<stdio.h>
#include<stdbool.h>
void main(){
   int i,n1;
   bool flag=1;
   printf("enter n1: ");
   scanf("%d",&n1);
   for(i=2;i<n1;i++){
       if(n1%i==0){
           flag=0;
           break;
       }
   }
   if (flag){
       printf("prime");
   }
   else{
       printf("not prime");
   }
   }
   