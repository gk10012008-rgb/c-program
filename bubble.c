#include <stdio.h>

int main()
{
 int arr[]={7,6,1,2,9,4};
 int l=sizeof(arr)/sizeof(arr[0]);
 for(int i=0;i<l;i++)
 {
     for(int j=i+1;j<l;j++)\
     {
         if(arr[i]>arr[j])
         {
             int tem=arr[i];
             arr[i]=arr[j];
             arr[j]=tem;
         }
     }
 }
    for(int i=0;i<l;i++)
    {
        printf("%d ",arr[i]);
    }
    
}