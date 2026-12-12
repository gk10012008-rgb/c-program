#include<stdio.h>
int main()
{
    char ch;
    printf("\nEnter the char:");
    scanf("%c",&ch);
    int ascii=(int)ch;
    if(ch>=65&&ch<=90){
    int add =ascii+32;
    ch=(char)add;
    printf("%c",ch);
}
else if(ch>=97&&ch<=122)
{
    int low=ascii-32;
    ch=(char)low;
    printf("%c",ch);
}
else
{
    printf("");
}
}