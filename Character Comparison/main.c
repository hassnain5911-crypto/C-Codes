#include <stdio.h>
#include <stdlib.h>

int main()
{
   char c;
   printf("Do you agree? :");
   scanf("%c",&c);
   if(c=='y'|| c =='Y')
   {
       printf("I am Agree\n",c);
   }
   else if(c=='n'|| c == 'N')
   {
       printf("i am not Agree\n",c);
   }else
   {
       printf("invalid Input\n");
   }
    return 0;
}
