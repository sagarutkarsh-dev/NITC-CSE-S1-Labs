#include<stdio.h>
int main()
{
 long long int new=0,unit,num,temp;
  scanf("%lld",&num);
  temp=num;
  while(num>0)
       {
        unit=num%10;
        new=new*10+unit;
        num/=10;
       }
(temp==new)?printf("Palindrome\n"):printf("Not a Palindrome\n");
return 0;
}
