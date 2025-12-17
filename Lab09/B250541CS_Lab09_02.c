#include<stdio.h>
int n;
int arr[100];
void rot()
{
int temp=arr[n-1];
for(int i=n-1;i>0;i--)
   arr[i]=arr[i-1];
arr[0]=temp;
}
int main()
{
  int k,j;
  char action;
  printf("Enter the N:\n");
  scanf("%d",&n);
  for(int i=0;i<n;i++)
    scanf(" %d",&arr[i]);
    while(getchar() !='\n');
  printf("Enter K(number of rotation positions) or press Q to exit array rotation");

  while(1)
  {
   printf("\n"); 
  if(scanf(" %d",&k)==1)
  {
    for(int i=0;i<k%n;i++)
      rot();
      for(int i=0;i<n;i++)
  printf("%d ",arr[i]);
  }
  else 
  return 0;
 
  }
  
  return 0;
}
