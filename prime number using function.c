#include<stdio.h>
#include<stdbool.h>
bool isprime(int n){
    if(n<2){
        return 0;
    }
    for(int i=2;i<n;i++){
            if(n%i==0){
                return 0;
            }
        }
        return 1;
    }
    void main(){
        int n=1;
        printf("%d",isprime(n));
    }
