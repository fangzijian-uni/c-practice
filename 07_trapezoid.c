#include <stdio.h>
#include <math.h>

double f(double x)
{
    return exp(3 * x) + pow(x, 7);
}

int main(void)
{
    int n = 100000;
    double h = 2.0 / n, sum = (f(1) + f(3)) / 2;
    for (int i = 1; i < n; i++)
        sum += f(1 + i * h);
    printf("%.3f", h * sum);
    return 0;
}
