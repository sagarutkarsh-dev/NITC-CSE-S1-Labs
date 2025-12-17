#include <stdio.h>
  int main()
  {
     float input;
     printf("Enter a floating point number\n");
     scanf("%f",&input);
     printf("The nearest integer is %d\n",(int)(2*input-(int)(input)));
     //The above operation basically is adding the fractional part of input again to the no.
     return 0;
     }
