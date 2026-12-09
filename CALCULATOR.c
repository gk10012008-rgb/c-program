
#include <stdio.h>
#include<math.h>
int main()
{
   int n1,n2,choice;
   float res;
   printf("ENTER n1:");
   scanf("%d,",&n1);
    printf("ENTER n2:");
   scanf("%d,",&n2);
   printf("\nENTER THE 1 FOR ADD,2 FOR SUB, 3 FOR  MULTIPLE,4 FOR area OF REC AND 5 FOR HYPOTENUSE");
   scanf("%d",&choice);
   if(choice==1)
   {
       res=n1+n2;
       printf("\nTHE ADDITION IS %d",res);
       
   }
   else if(choice==2)
   {
        res=n1-n2;
       printf("\nTHE SUBRACTION IS %d",res);
       
}
else if(choice==3)
  {
        res=n1*n2;
       printf("\nTHE MULTIPLE IS %d",res);
      
  }else if (choice == 4) {
        res = n1 * n2; 
        printf("\nThe area of the rectangle is %.lf", res);
    }
    else if (choice == 5) {
        res = sqrt((n1 * n1) + (n2 * n2)); 
        printf("\nThe hypotenuse is %.lf", res);
    }
  
  else
  {
      printf("\nINVALID CHOICE");
      }}