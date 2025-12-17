# include <stdio.h>
     int main ()
     {
          int n;
          printf("Enter a positive integer\n");
          scanf("%d", &n);
          printf("The sum of %d natural numbers is %d\n",n,n*(n+1)/2);
          printf("The sum of squares of %d natural numbers is %d.\n",n,n*(n+1)*(2*n+1)/6);
          return 0;
          }

