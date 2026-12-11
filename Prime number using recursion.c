#include<stdio.h>
#include<stdbool.h>
bool isprime(int n,int i){
    if(i==n){
        return 1;
    }
    if(n%i==0){
        return 0;
        }
        i++;
        isprime(n,i);
}
void main(){
    int n,i=2;
    printf("enter the number n: ");
    scanf("%d",&n);
    printf("%d",isprime(n,i));
}
    
    
    
