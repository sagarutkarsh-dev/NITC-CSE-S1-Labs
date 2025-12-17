#include <stdio.h>
int main()
{
    int i=0,n,fact=1,sum=0;
    scanf("%d",&n);
while(i<n)
{
     i++;
     fact*=i;
     sum+=fact;
     printf("%d!",i);
     if(i<n)
        printf("+");
     else
        printf("=");
}
printf("%d\n",sum);
return 0;
}