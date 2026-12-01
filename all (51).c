
#include <stdio.h>

int main()
{
    int num, i;

    printf("Enter a number between 0 and 255: ");
    scanf("%d", &num);

    if (num < 0 || num > 255)
    {
        printf("Invalid input");
    }
    else
    {
        printf("Binary equivalent: ");

        for (i = 7; i >= 0; i--)
        {
            printf("%d", (num >> i) & 1);
        }
    }

    return 0;
}

