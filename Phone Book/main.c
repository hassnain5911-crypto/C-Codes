#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char name[3][20]={"Ali","Hassnain","Ahmad"};
    char num[3][100]={"0307 2225654","0301 2865104","0345 3323874"};
    char n[100];
    printf("Enter your Name: ");
    scanf(" %s", &n);
    for(int i=0;i<3;i++)
    {
       if(strcmp(name[i],n)==0)
       {
           printf("Found: %s\n",num[i]);
           return 0;
       }
    }
    printf("Not Found:");
    return 1;
}
