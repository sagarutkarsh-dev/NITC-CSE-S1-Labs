#include<stdio.h>
int num(int n);
int sum(int n);
int reverse(int n);
int main()
{
  int choice,n,result,a=0;
  printf("Enter the number\n");
  scanf("%d",&n);
  if(n<0)
  {
    n=-n;
    a=1;
  }
  printf("1.Number of digits\n2.Sum of digits\n3.Reverse the number\n");
  printf("Enter your choice\n");
  scanf("%d",&choice);
  switch(choice)
  {
    case(1): result=num(n);
      break;
    case(2): result=sum(n);
      break;
    case(3): if(a==1)
             result=-reverse(n);
             else
             result=reverse(n);
      break;
    default:
     printf("Invalid choice");
  }
}

int num(int n)
{
  int i=0;
   if(n==0)
    return 1;
  while(n>0)
  {
    i++;
    n/=10;
  }
 
  return i;
}

int sum(int n)
{
  int sum=0, digit;
  while(n>0)
  {
    digit=n%10;
    sum+=digit;
    n/=10;
  }
  return sum;
}

int reverse(int n)
{
 int num=0,digit;
 while(n>0)
 {
  digit=n%10;
  num=num*10+digit;
  n/=10;
 }
 
 return num;
}
