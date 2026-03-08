#include<stdio.h>
int main()
{
    int temp, i,j, x[5]={5,6,8,2,9};
    for (i=0;i<=3;i++)
    {
        for(j=i+1;j<=4;j++)
        {
            if(x[i]>x[j])
            {
                temp=x[j];
                x[j]=x[i];
                x[i]=temp;
            }
        }
    }
    for(i=0;i<5;i++)
    printf("%d\t",x[i]);
    return 0;
}