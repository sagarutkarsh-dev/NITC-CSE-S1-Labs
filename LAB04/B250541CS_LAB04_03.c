#include <stdio.h>
int main()
{
    float a,b,c;
    scanf("%f\n",&a);
    scanf("%f\n",&b);
    scanf("%f",&c);
    
    if ((a+b)>c && (b+c)>a && (c+a)>b && a>0 && b>0 && c>0)
        printf("%.1f",(a+b+c)/2.0);
    
    else
       printf("Invalid input\n");
       
       
      return 0;
      }
    

