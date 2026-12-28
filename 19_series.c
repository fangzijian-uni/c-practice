#include <stdio.h>
#include <math.h>

int main(void)
{
    double x, sum = 1;
    scanf("%lf", &x);
    double term = -x * x / 2;
    for (int n = 2; ; n++) {
        sum += term;
        if (fabs(term) < 1e-7) break;
        term *= -x * n / (n - 1) / (n + 1);
    }
    printf("%.6f", sum);
    return 0;
}
