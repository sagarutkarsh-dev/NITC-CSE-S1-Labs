#include<stdio.h>
int main()
{
    int i=0,j=0,k,p,n,a=-1;
    scanf("%d",&n);
    k=(n-1);
    while(i<n)
    {
        i++;
        while(j<k)
        {
            j++;
            printf("\t ");
        }
         k-=1;
         j=0,p=i;
         while(p<=i)  
         {
            printf("%d\t ",p);
            if(p==1)
                a=1;
            p+=a;
         }
         a=-1;
         printf("\n");
    }  
    printf("\n");
   return 0;     
}