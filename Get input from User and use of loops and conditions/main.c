#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    while(1)
    {
        printf("Enter the Value of n: ");
        scanf("%d",&n);
        if(n<=0)
        {
          continue;
        }
        else
        {
           break;
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("My name is Ali Hasan\n");
    }
    return 0;
}
