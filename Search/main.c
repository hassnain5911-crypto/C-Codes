#include <stdio.h>
#include <stdlib.h>

int main()
{
   int num [] = {12,23,300,45,23,45,14};
   int n;
    printf("Enter your Number: ");
    scanf(" %d",&n);
    for(int i=0;i<7;i++)
    {
        if(num[i]==n){
        printf("your number is Found.\n");
        return 0;
        }
    }
  printf("Invalid Number\n");
  return 1;
}
