#include <stdio.h>

int main()
{
    double x, result = 1;
    int n, i;
    long long power;

    scanf("%lf %d", &x, &n);

    power = n;

    if(power < 0)
        power = -power;

    for(i = 0; i < power; i++)
    {
        result = result * x;
    }

    if(n < 0)
        result = 1 / result;

    printf("%.5lf", result);

    return 0;
}