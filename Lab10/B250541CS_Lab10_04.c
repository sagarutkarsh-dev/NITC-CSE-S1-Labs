#include<stdio.h>
int main()
{
  int n,L_matrix=0,U_matrix=0;
  printf("Enter the size of the square matrix (n)");
  scanf("%d",&n);
  int mat[n][n];
  for (int i=0;i<n;i++)
    for(int j=0;j<n;j++)
      scanf("%d",&mat[i][j]);
  for(int i=0;i<n;i++)
    for(int j=0;j<i;j++)
        if(mat[i][j]!=0)
          {
            L_matrix=1;
            break;
          }
  
  for(int i=0;i<n;i++)
    for(int j=0;j<n-i-1;j++)
      if(mat[i][i+j+1]!=0)
        {
          U_matrix=1;
          break;
        }
  if(L_matrix*U_matrix!=0)
      {
        printf("normal\n");
        return 0;
      }
  else if(L_matrix+U_matrix==0)
      {
        printf("Diagonal\n");
        return 0;
      }
   else if(U_matrix==0)
      {
        printf("Lower Triangular\n");
      }
   else if(L_matrix==0)
      {
        printf("Upper Triangular\n");
      }
    return 0;
}
