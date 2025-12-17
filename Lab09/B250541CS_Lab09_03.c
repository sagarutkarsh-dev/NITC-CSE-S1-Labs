#include<stdio.h>
int main()
{
  int n,j=0;
  printf("Enter the N\n");
  scanf("%d",&n);
  int arr[n];
  printf("Enter Array elements\n");
  
  for(int i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
  }
  for(int i=0;i<n-1;i++)
        {
           if(arr[i+1]>arr[i])
           j++;
        }
    printf("%d",j);
  printf("\n");
  return 0;
}
