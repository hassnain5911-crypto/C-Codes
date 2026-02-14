#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
   char name[4][100]={"Hassnain","Ali","Awais", "Fazal"};
   char s[100];
   printf("Enter Your Name: ");
   scanf(" %s", &s);
   for(int i = 0;i<4 ;i++)
   {
       if (strcmp(name[i],s)==0)
        {
            printf("Your name is Found:\n ");
            return 0;
        }
   }
   printf("Not Found\n");
   return 1;
}
