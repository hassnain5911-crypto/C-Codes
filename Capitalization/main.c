#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>


int main()
{
   char s[100];
   char t[100];
   printf("Enter s:");
   scanf("%s",s);
   strcpy(t,s);
   t[0]=toupper(t[0]);
   printf("s: %s\n",s);
   printf("t: %s\n",t);
   return 0;
}
