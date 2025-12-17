#include <stdio.h>
int main()
{
    int a,x,y,b;
    printf("Enter values of a,b\n");
    scanf("%d%d",&x,&y);
    a = x;
    b = y;
    printf("Before swapping, values are a = %d,b = %d.\n",a,b);
    a = y;
    b = x;
    printf("After swapping, values are a = %d,b = %d.\n",a,b);
    
    return 0;
    }
