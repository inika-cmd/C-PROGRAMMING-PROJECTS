#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void reset_password(){
    int ph_no;
    printf("enter the phone number:\n ");
    scanf("%d",&ph_no);
    srand(time(0));
    int OTP=10000+rand()%9000;
    printf("OTP has been sent to your phone number\n");
    printf("%d\n",OTP);
    time_t start_time = time(NULL);
    int user_OTP;
    printf("Enter the OTP you recieved with in 15 seconds:\n ");
    scanf("%d",&user_OTP); 
    time_t end_time = time(NULL);
    if (difftime(end_time, start_time) > 5)
    {
        printf("OTP has expired!\n");
        return;
    }
    if(user_OTP==OTP){
        int user_password;
        printf("Enter the new password:\n ");
        scanf("%d",&user_password);
        printf("Password reset has been done successfully");
        return;
    }
    else{
     printf("Wrong OTP , Try again\n"); 
    reset_password();
    }
}
void main(){
    reset_password();
}