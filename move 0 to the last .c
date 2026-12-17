   

#include <stdio.h>

int main()
{
   int arr1[]={1,0,3,0,7},j;
   int l=sizeof(arr1)/sizeof(arr1[0]);
   
   for(int i=0;i<l-1;i++)
   {for(int j=0;j<l-1;j++){
       if(arr1[j]==0)
       {
           int temp=arr1[j];
           arr1[j]=arr1[j+1];
           arr1[j+1]=temp;}}}
           
   
for(int i=0;i<l;i++)
{
    printf("%d",arr1[i]);
    
}}