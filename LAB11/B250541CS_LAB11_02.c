#include<stdio.h>
int main()
{
int n,max_name=0 ;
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
int max =0,j;
for(int i=0;i<n;i++)
{
    for(j=0;students[i].name[j]!='\0';j++);
    if(j>max)
      {
        max=j;
        max_name=i;
      }
      
}
    printf("%s\n",students[max_name].name);
return 0;

}
