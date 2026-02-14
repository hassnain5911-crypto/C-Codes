#include <stdio.h>
#include <stdlib.h>

void col (int height);

int main()
{
   int h;
   printf("Enter a Number: ");
   scanf(" %d" , &h);
   col(h);
}
void col(int height)
{
 for(int i=0; i<=height; i++)
{
  printf("#\n");

}
}

