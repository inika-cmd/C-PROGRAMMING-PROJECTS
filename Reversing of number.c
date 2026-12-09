#include<stdio.h>
#include<stdbool.h>
void main(){
  int n,res=0,rem=0;
  printf("enter the number n: ");
  scanf("%d",&n);
  while(n!=0){
      rem=n%10;
      res=res*10+rem;
      n=n/10;
  }
  printf("%d",res);
}