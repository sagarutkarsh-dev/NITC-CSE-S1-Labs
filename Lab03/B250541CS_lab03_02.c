#include <stdio.h>
 int main()
 {
      int day;
      char room;
      printf("Enter the duration of stay(no. of days)\n");
      scanf("%d",&day);
      printf("Enter the room type\n");
      scanf(" %c",&room); /*The space before %c is just there to skip \n to be entered automatically in input.*/
      printf("The final bill amount is Rs. %d\n",10000*day+(room-65)*1000);
      return 0;
      }
