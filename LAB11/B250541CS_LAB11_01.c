#include<stdio.h>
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
for(int i=0;i<n;i++)
  if(students[i].age>20)
    printf("%s\n",students[i].name);
return 0;

}
