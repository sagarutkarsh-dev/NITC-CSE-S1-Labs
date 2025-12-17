#include <stdio.h>
int product(int x,int y)
{
    
    if(y==0)
    return 0;
    if (y>0)
    return x+product(x,y-1);
    if(y<0)
    return product(-x,-y);
   
}
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    printf("%d\n",product(x,y));
    return 0;
}
