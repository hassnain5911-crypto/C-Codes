#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *n;
    printf("Enter your Name: ");
    scanf("%s", &n );
    //How to call a variable
    printf("Hello, %s\n", &n);
    return 0;
}
