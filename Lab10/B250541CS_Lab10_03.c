#include<stdio.h>
int main()
{
  int n,temp,sorted;
  scanf("%d",&n);
  int arr[n];
  for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
  for(int j=0;j<n-1;j++)
  
  {
  
    for(int i=0;i<n-j-1;i++)
    {
      if(arr[i+1]<arr[i])
         {
            arr[i+1]+=arr[i];
            arr[i]=arr[i+1]-arr[i];
            arr[i+1]-=arr[i];
         }
    }
  }
   for(int i=0;i<n;i++)
    printf("%d ",arr[i]);
    printf("\n");
  return 0;
}
