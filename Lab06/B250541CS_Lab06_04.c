#include <stdio.h>
int main()
{
    int n,x,i=1;
    float sum=0,term;
    scanf("%d %d",&n,&x);
    term=x;
    while(i<=n)
    {
        sum+=term;
        i++;
        term*=-1.0/i*x;
    }
     printf("%.2f\n",sum);
    return 0;
}
