#include<stdio.h>
int main()
{
  int n;
  printf("Enter the N:");
  scanf("%d",&n);
  int a[n];
  printf("Enter Array elements");
  for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
  for(int i=0;i<n;i++)
  {
    int count=0;
    for(int j=0;j<n;j++)
    {
      if(a[i]==a[j])
      count++;
    }
    if(count==1)
      printf("%d ",a[i]);
  }
  printf("\n");
  return 0;
}


