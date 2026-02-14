#include <stdio.h>

int get_positive(void);
void name(int n);

int main(void)
{
    int n = get_positive();
    name(n);
    return 0;
}

int get_positive(void)
{
    int n;
    do
    {
        printf("Number: ");
        scanf("%d", &n);
    }
    while (n < 1);
    return n;
}

void name(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Hassnain Ali\n");
    }
}
