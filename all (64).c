


#include <stdio.h>
#include <math.h>

float mean(int a[], int n)
{
    int i, sum = 0;

    for (i = 0; i < n; i++)
        sum += a[i];

    return (float)sum / n;
}

float variance(int a[], int n, float m)
{
    int i;
    float sum = 0;

    for (i = 0; i < n; i++)
        sum += (a[i] - m) * (a[i] - m);

    return sum / n;
}

float standard_deviation(float v)
{
    return sqrt(v);
}

void sorting(int a[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main()
{
    int a[100], n, i;
    float m, v, sd;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    m = mean(a, n);
    v = variance(a, n, m);
    sd = standard_deviation(v);

    printf("\nMean = %.2f", m);
    printf("\nVariance = %.2f", v);
    printf("\nStandard Deviation = %.2f", sd);

    sorting(a, n);

    printf("\nSorted elements:\n");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

