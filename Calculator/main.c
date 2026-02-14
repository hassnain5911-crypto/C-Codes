#include <stdio.h>
#include <stdlib.h>

int main()
{
   long dollar=1;

   while(1)
   {
       char c;
       printf("Here is $%Li. Double it and give to the next person:  ",dollar);
       scanf(" %c",&c);
       if(c=='y')
       {
        dollar*=2;
       }else if (c=='n')
       {
           printf("Don't give it to the next\n");


       break;}
   }
    return 0;
}
