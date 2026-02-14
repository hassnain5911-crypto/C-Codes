#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char *name;
    char *number;

}person;

int main()
{
person people[3];
people[0].name="Ali";
people[0].number="0303 3333333";

people[1].name="Hassnain";
people[1].number="0345 5555555";

people[2].name="Ahmad";
people[2].number="0322 3333444";
    char n[100];
    printf("Enter your Name: ");
    scanf(" %s", &n);
    for(int i=0;i<3;i++)
    {
       if(strcmp(people[i].name,n)==0)
       {
           printf("Found: %s\n",people[i].number);
           return 0;
       }
    }
    printf("Not Found:");
    return 1;
}


