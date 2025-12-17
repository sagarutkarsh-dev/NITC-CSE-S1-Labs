#include <stdio.h>
int main()
{
int date,month,year,max;
    scanf("%d %d %d",&date,&month,&year);
     if(month==1|| month == 3 || month == 5 || month == 7 || month == 8|| month == 10 || month == 12 )
             max=31;
      else if(month==4 || month==6 || month==9 || month==11)
             max=30;
      else if(month==2 &&((year%4)!=0) )
             max=28;
      else if(month==2  &&((year%100)==0) &&(year%400)!=0)
             max=28;
      else if(month==2 &&(year%100)==0 &&(year%400)==0)
             max=29;
      else if(month==2 &&(year%4)==0)
             max=29;
      
      if(date<max && date>=1)
         date=date+1;
      else if(date==max && month!=12)
         {
            date=1;
            month=month+1;
            }
      else if(date==31 && month==12)
          {
             date=1;
             month=1;
             year=year+1;
             }
     if(date<=max && date>=1 && month>=1 && month<=12 &&date>0 &&month>0 &&year>0)
      printf("The next date is %02d %02d %04d \n",date,month,year);
     else
      printf("Invalid Input\nKindly recheck\n");
 return 0;
    }
