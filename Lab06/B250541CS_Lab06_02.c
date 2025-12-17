#include<stdio.h>
int main()
{
    int i=1,j=1,a=1,n;
    scanf("%d",&n);
    while(i>0)
        {
            if(n<1)
                break;
            while(j<=i)
            {
                printf("*\t");
                 
                j++;
            }
            if(n==1)
                break;
            i=i+a;
            j=1;
            printf("\n");
            if(i==n)
                a=-1;
            if(i==0)
                break;
        }
        return 0;
}
