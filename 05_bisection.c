#include <stdio.h>
#include <math.h>

int main(void)
{
    double a = -1, b = 1;
    while (b - a > 1e-10) {
        double x = (a + b) / 2;
        if (exp(x) + x > 0) b = x;
        else a = x;
    }
    printf("x=%.6f", (a + b) / 2);
    return 0;
}
