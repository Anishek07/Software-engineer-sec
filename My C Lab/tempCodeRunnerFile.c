#include<stdio.h>
int TOH(int,char,char,char);
int main()
{
    int n;
    printf("enter the number of disk \n");
    scanf("%d",&n);
    TOH(n,'a','c','b');
    return 0;
}
int TOH(int n,char a,char c,char b)
{
    if (n>0)
    {
        TOH(n-1,a,b,c);
        printf("move disk %d from %c to %c \n",n,a,c);
        TOH(n-1,b,c,a);
    }
}