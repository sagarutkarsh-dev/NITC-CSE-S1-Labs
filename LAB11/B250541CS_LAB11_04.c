#include<stdio.h>
#include<string.h>
int main()
{
int n;
struct data
{
  int age;
  char name[50];
};
scanf("%d",&n);
struct data students[n];
for(int i=0;i<n;i++)
{
  scanf("%s %d",students[i].name,&students[i].age);
}
for(int i=0;i<n-1;i++)
{
   int min_index=i;
  for(int j=i+1;j<n;j++)
  {
    if(strcmp(students[j].name,students[min_index].name)<0)
      min_index=j;
  }
  struct data temp;
  temp=students[min_index];
  students[min_index]=students[i];
  students[i]=temp;
}
for(int i=0;i<n;i++)
{
  printf("%s %d\n",students[i].name,students[i].age);
}
return 0;

}
