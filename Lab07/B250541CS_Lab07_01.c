#include<stdio.h>
int power(int n,int x);
int factorial(int n);

int main()
{
    int n,x,i=0;
    float sum=0.0,term=1.0;
    scanf("%d %d",&n,&x);
    while(i<n)
      {
        i++;
        term=1.0*power(i,x)/factorial(i);
        if (i%2==0)
          term=-term;
        sum+=term;
      }
       printf("%.2f\n",sum);
   return 0;     
}

int power(int n,int x)
{
  int i=0,a=1;
  while(i<n)
  {
     a*=x;
     i++;
  }
  return a;
}

int factorial(int n)
{
  int i=0,fact=1;
  while(i<n)
  {
    i++;
    fact*=i;
  }
  return fact;
}
