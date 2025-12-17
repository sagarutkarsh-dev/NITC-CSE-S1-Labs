#include<stdio.h>
int main()
{
  int a,b;
  char c;
  scanf("%d\n",&a);
  scanf(" %c\n",&c);
  scanf("%d",&b);
  switch(c)
  {
    case '+':
        printf("%d%c%d=%d",a,c,b,a+b);
        break;
    case '-':
        printf("%d%c%d=%d",a,c,b,a-b);
        break;
    case '*':
        printf("%d%c%d=%d",a,c,b,a*b);
        break;
    case '/':
        switch(b)
        { 
          case 0:
            printf("Error");
            break;
          default:
            printf("%d%c%d=%f",a,c,b,(float)a/b);
            break;
        }
        break;
    case '%':
        switch(b)
        {
          case 0:
            printf("Error");
            break;
          default:
            printf("%d%c%d=%d",a,c,b,a%b);
            break;
        }
    break;
    default:
        printf("Invalid Operator");
  }
    printf("\n");
  return 0;
}
    
