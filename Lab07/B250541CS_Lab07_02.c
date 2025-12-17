#include<stdio.h>
float area(int inner_d,int outer_d);
int main()
{
  int inner_d,outer_d;
  float Area;
  printf("Enter the outer diameter of park\n");
  scanf("%d",&outer_d);
  printf("Enter the diameter of grass-centered-area\n");
  scanf("%d",&inner_d);
  Area = area(inner_d,outer_d);
  printf("The area of circular pathway is %.2f square meters\n",Area);
  return 0;
}

float area(int inner_d,int outer_d)
{
  float area;
  area=3.14/4*(outer_d*outer_d-inner_d*inner_d);
  return area;
}
