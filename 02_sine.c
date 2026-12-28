#include <stdio.h>
#include <math.h>

int main(void)
{
    double x, sum = 0;
    scanf("%lf", &x);
    double term = remainder(x, 2 * acos(-1));
    x = term;
    for (int i = 2; fabs(term) >= 1e-8; i += 2) {
        sum += term;
        term *= -x * x / (i * (i + 1));
    }
    printf("%.1f", sum);
    return 0;
}
