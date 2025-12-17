#include <stdio.h>
int main ()
{
  int n,first=0,second=1,temp,i=0,sum=0;
  do
   scanf("%d",&n);
  while(n<=0);
  
 while(i<n)
  {
  
          printf("%d",first);
          if(i<(n-1))
            printf("+");
          if(i==(n-1))
            printf("=%d\n",sum);
    
    i+=1;
    sum+=second;      
    temp=second;
    second+=first;
    first=temp;
  }

 
return 0;

}
