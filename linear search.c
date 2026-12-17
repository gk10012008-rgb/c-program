
#include <stdio.h>

int main()
{ int flag=0,in=0;
   int arr[]={11,15,17,12,14};
  int find;
  printf("element to find:");
  scanf("%d",&find);
  int size=sizeof(arr)/sizeof(arr[0]);
  
      for(int i=0;i<=size;i++)
      {
          if(arr[i]==find)
          {
              flag=1;
              in=i;
              break;
      }
      else
      {
          flag=0;
      }}
      if(flag==1)
      {
          printf("\nFound at %d",in);
          
      }
      else
      {
          printf("\nNot found");
 
}}
