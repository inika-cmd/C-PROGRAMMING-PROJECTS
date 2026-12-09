#include<stdio.h>
void main(){
   int i,n1,n2,res=0;
   printf("enter n1: ");
   scanf("%d",&n1);
   printf("enter n2: ");
   scanf("%d",&n2);
   for(i=1;i<=n2;i++){
      if(n1%i==0 && n2%i==0){
      res=i;
   }
   }
   printf("%d",res);
   }
   