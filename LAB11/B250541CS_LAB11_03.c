#include<stdio.h>
int main()
{
int n;
struct data
{
  int age;
  char name[50];
  int vowel;
};
scanf("%d",&n);
struct data students[n];
for(int i=0;i<n;i++)
{
  scanf("%s %d",students[i].name,&students[i].age);
}
for(int i=0;i<n;i++)
  {
    int count=0;
    for(int j=0;students[i].name[j]!='\0';j++)
      if(students[i].name[j]=='a' || students[i].name[j]=='e' || students[i].name[j]=='i' || students[i].name[j]=='o' || students[i].name[j]=='u' ||students[i].name[j]=='A' || students[i].name[j]=='E' || students[i].name[j]=='I' || students[i].name[j]=='O' || students[i].name[j]=='U')
      count++;
    students[i].vowel=count;
  }
for (int i=0;i<n;i++)
  printf("%s %d\n",students[i].name,students[i].vowel);
return 0;

}
