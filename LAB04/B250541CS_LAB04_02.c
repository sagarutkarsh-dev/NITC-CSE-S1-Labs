#include <stdio.h>
int main ()
{
       char vowel;
       scanf("%c",&vowel);
       
       switch (vowel)
       {
       case 'a':
       case 'e':
       case 'i':
       case 'o':
       case 'u':
       case 'A':
       case 'E':
       case 'I':
       case 'O':
       case 'U':
       printf("Vowel %c\n",vowel);
       break;
       default:
       printf("Consonant\n");
       }
       return 0;
       }
