  #include <stdio.h>
      int main()
      {
          float Price;
          int Discount;
          
          printf("Enter the Price of the Item\n");
          scanf("%f",&Price);
          printf("Enter the Discount\%\n");
          scanf("%d",&Discount);
          printf("The final amount is Rs. %f",Price+0.18*Price-Discount/100.00*Price);
          return 0;
          }

