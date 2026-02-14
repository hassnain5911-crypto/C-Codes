#include <stdio.h>
#include <stdlib.h>

void name (int times);

int main(void)
{

  {
      int n;
      printf("Enter n: ");
      scanf("%d",&n);
      name(n);
  }

}
void name (int times)
{
    for(int i=0;i<times;i++)
    {
        printf("Hassnain\n");
    }
}
