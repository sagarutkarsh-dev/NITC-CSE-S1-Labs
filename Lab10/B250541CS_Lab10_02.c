#include<stdio.h>
int main()
{
 int m,n;
 printf("Enter the number of the rows(m):");
 scanf("%d",&m);
 printf("Enter the number of the columns(n):");
 scanf("%d",&n);
 int matrix[m][n];
 for(int i=0;i<m;i++)
  for(int j=0;j<n;j++)
    scanf("%d",&matrix[i][j]);
 
 for(int i=0;i<m;i++)
   {
    int sum=0;
    for(int j=0;j<n;j++)
      sum+=matrix[i][j];
    printf("Row %d sum = %d\n",i,sum);
   }
   for(int i=0;i<n;i++)
   {
    int sum=0;
    for(int j=0;j<m;j++)
      sum+=matrix[j][i];
    printf("Column %d sum = %d\n",i,sum);
   }
   return 0;
}

