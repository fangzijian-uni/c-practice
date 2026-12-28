#include <stdio.h>
#include <math.h>

double f(double x)
{
    return x - 0.5 * cos(x);
}

int main(void)
{
    double a = 0, b = 1, c;
    do {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));
        if (f(c) < 0) a = c;
        else b = c;
    } while (fabs(f(c)) > 1e-8);
    printf("the root is %.9f\n", c);
    printf("%.9f-0.5*cos(%.9f)=%.9f", c, c, f(c));
    return 0;
}
