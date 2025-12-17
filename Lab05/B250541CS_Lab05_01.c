#include<stdio.h>
int main()
{
int i=2,num;

scanf("%d",&num);

while(i<=num)
{
  if((i%2==0)||(i%3==0)||(i%5==0))
    {
    printf("%d",i);
    if(i<num)
      printf(",");
    }
  i+=1;
}
printf("\n");
return 0;
}

  
