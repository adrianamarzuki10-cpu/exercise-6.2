#include <stdio.h>

int main()
{
    int min, max, div;
    printf("Enter your min value:\n  ");
    scanf("%d", &min);
    printf("Enter your max value:\n  ");
    scanf("%d",&max);
    printf("Enter your div value:\n  ");
    scanf("%d", &div);

    if(min<div<max && 1<div && 1<div && div<11 )
    {
        printf("Number between %d and %d are divisible by %d\n",min,max,div);

        for(int i= min; i<max;i++)
        {
            if(i % div ==0)
            {
                printf("%d \n",i);
            }   
        }
    }
    else
    {
    printf("Invalid input!");
    }

    return 0;
}


