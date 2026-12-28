#include <stdio.h>
#include <math.h>

int main(void)
{
    double x = 1, old;
    do {
        old = x;
        x -= (cos(x) - x) / (-sin(x) - 1);
    } while (fabs(x - old) >= 1e-6);
    printf("x=%.6f\nf(x)=%.6f", x, fabs(cos(x) - x));
    return 0;
}
