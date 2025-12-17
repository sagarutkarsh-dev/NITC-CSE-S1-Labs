#include<stdio.h>
int main()
{
  int m,n;
  scanf("%d %d",&m,&n);
  int matrix[m][n];
  if (m!=n)
   {
      printf("Not a square matrix\n");
      return 0;
   }
   for(int i=0;i<m;i++)
  for(int j=0;j<n;j++)
  {
    scanf("%d",&matrix[i][j]);
   
  }
  for(int i=0;i<n;i++)
        for(int j=0;j<i;j++)
          if(matrix[i][j]!=matrix[j][i])
            {
              printf("Nonsymmetrix matrix\n");
              return 0;
            }
      printf("Symmetric matrix\n");
  return 0;
}
