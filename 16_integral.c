#include <stdio.h>
#include <math.h>

double f(double x)
{
    return 2 * x + 1;
}

double integral(double a, double b, long n, double (*p)(double))
{
    double h = (b - a) / n, sum = (p(a) + p(b)) / 2;
    for (long i = 1; i < n; i++)
        sum += p(a + i * h);
    return fabs(h * sum) < 1e-12 ? 0 : h * sum;
}

int main(void)
{
    double a, b;
    long n;
    scanf("a=%lf,b=%lf,n=%ld", &a, &b, &n);
    printf("integral cos:%.6f\n", integral(a, b, n, cos));
    printf("integral sin:%.6f\n", integral(a, b, n, sin));
    printf("integral 2x+1:%.6f", integral(a, b, n, f));
    return 0;
}
