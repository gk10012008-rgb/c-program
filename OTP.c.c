#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void confirm_pass()
{
    int new_pass,con_pass;
    printf("\nEnter New Password");
    scanf("%d",&new_pass);
    printf("\nConfirm password");
    scanf("%d",&con_pass);
    if(new_pass==con_pass)
    {
        printf("\nPassword reset successfully");
        return;
        
    }
    else
    {
        printf("\npasswordis not matching");
        confirm_pass();
        
    }
}
void pass_reset()
{ int ph,otp,user_otp,new_pass;
    printf("\nENTER THE PHONE NUMBER:");
    scanf("%d",&ph);
    srand(time(0));
    otp=100000+rand()%9000;
    printf("THE OTP HAS SEND TO YOUR PHONE\n");
    printf("%d is your OTP:",otp);
    printf("\nENTER YOUR OTP:");
    scanf("%d",&user_otp);
    if(user_otp==otp)
    {
        confirm_pass();
    }
    else{
        printf("\nWrong password");
        pass_reset();
    }
}
int main()
{
    pass_reset();
}