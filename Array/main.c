#include <stdio.h>
#include <stdlib.h>

int main()
{
    int scores[3];
    float average;
    for(int i=0;i<3;i++)
    {
        scores[i];
        printf("Enter Number: ");
        scanf(" %i" , &scores[i]);
    }
    average = (float)(scores[0] + scores[1] + scores[2]) / 3;

    printf("Average: %f \n", average);
    return 0;
}
