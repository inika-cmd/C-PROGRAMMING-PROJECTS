#include<stdio.h>
#include<stdbool.h>
void main(){
    int n1=10,n2=20;
    for(int i=n1;i<=n2;i++){
        bool flag=1;
        for(int j=2;j<i;j++){
            if(i%j==0){
                flag=0;
                break;
                
            }
        }
        if(flag){
            printf("%d ",i);
        }
    }
   
    
}