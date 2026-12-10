#include<stdio.h>
#include<unistd.h>
void main(){
    int def_password=456,user_password=0,count=3;
    while(1){
        printf("enter the password: ");
        scanf("%d",&user_password);
        if(user_password==def_password){
            printf("unlocked");
            return ;
        }
        else{
            count--;
            if(count==0){
                printf("too many wrong attempts\n ");
                printf("wait for 5 seconds and try again\n");
                 sleep(5);
                printf("you can try again now\n"); 
               
                count=3;
                 
            }
            else{
            printf("wrong password %d attempt try again \n",count);
                
            }
        }
    }
    
}