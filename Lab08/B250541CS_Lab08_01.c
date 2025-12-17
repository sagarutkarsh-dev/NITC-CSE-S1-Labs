#include <stdio.h>
int bin2dec(int b,int a)
{
 int digit,bin;
 digit =b%10;
 bin=digit*a;
 if(b==0)
 return 0;
 return bin+bin2dec(b/10,2*a);   
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d\n",bin2dec(n,1));
    return 0;
}