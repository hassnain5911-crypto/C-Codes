#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n=10;

    int *p;


    p=&n;
    *p=90;

    printf("%d", n);
    return 0;
}
