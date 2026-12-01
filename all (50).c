
#include <stdio.h>

int main()
{
    float percentage;

    printf("Enter percentage of marks: ");
    scanf("%f", &percentage);

    if (percentage < 40)
    {
        printf("Result: Failed");
    }
    else if (percentage < 60)
    {
        printf("Result: Second Class");
    }
    else if (percentage < 70)
    {
        printf("Result: First Class");
    }
    else
    {
        printf("Result: Distinction");
    }

    return 0;
}
