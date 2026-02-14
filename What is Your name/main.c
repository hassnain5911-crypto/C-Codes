#include <stdio.h>
#include <stdlib.h>

int main()
{
    char name[50];

    printf("Enter your Name:\n ");
    scanf("%s", &name);

    printf("hello %s.\n",name);

    return 0;
}
