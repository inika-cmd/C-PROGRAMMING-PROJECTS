#include<stdio.h>
#include<stdbool.h>
void main(){
  int n,res=0,rem=0,temp=0;
  printf("enter the number n: ");
  scanf("%d",&n);
  n=temp;
  while(n!=0){
      rem=temp%10;
      res=res*10+rem;
      temp=temp/10;
  }
   if(n==res){
      printf("it is a palindrome");
  }
  else{
      printf("it is not a palindrome");
      }
    }