#include<stdio.h>
int main()
{ int odd=0,even=0;

    int arr[]={14,15,2,18,9,25,8};
    int size=sizeof(arr)/sizeof(arr[0]);
    int max=0;
    for(int i=0;i<size;i++)
    {
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
 if(odd==even)
 {
     printf("balanced");
     
 }
 else
 {
     printf("not balanced");
 }
}