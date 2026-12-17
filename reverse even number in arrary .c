   

#include <stdio.h>

int main()
{
   int arr1[]={1,2,3,4,5,6},even=0;
   int l=sizeof(arr1)/sizeof(arr1[0]);
   int arr2[l];
   int arr3[l];
   for(int i=0;i<l;i++)
   {
       if(arr1[i]%2==0)
       {
           arr2[even]=arr1[i];
           even++;
       }
   }
  int j=even-1;
   for(int i=0;i<l;i++)
   {
       if(arr1[i]%2==0)
       {
           arr3[i]=arr2[j];
           j--;
       }
       else
      {
          arr3[i]=arr1[i];
      }}
      for(int i=0;i<l;i++){
      printf("%d",arr3[i]);
      }
   }
    

