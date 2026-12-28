# C 语言练习

## 1. 读正整数直到 -1，输出最大值及次数

```c
#include <stdio.h>

int main(void)
{
    int x, max = 0, count = 0;
    while (scanf("%d", &x) == 1 && x != -1) {
        if (x > max) {
            max = x;
            count = 1;
        } else if (x == max)
            count++;
    }
    printf("max=%d count=%d", max, count);
    return 0;
}
```

## 2. 用递推级数计算 sin(x)，项小于 1e-8 时停止

```c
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
```

## 3. 从 2、3 开始，奇数项取和，偶数项取差，输出前 20 项

```c
#include <stdio.h>

int main(void)
{
    int a = 2, b = 3;
    printf("2 3 ");
    for (int i = 3; i <= 20; i++) {
        int c = i % 2 ? a + b : a - b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    return 0;
}
```

## 4. 牛顿法求 cos(x) = x，输出根和残差绝对值

```c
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
```

## 5. 二分法求 exp(x) + x = 0 的根

```c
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
```

## 6. 输出闭区间内的孪生素数对及对数

```c
#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main(void)
{
    int m, n, count = 0;
    scanf("%d%d", &m, &n);
    for (int i = m < 2 ? 2 : m; i <= n - 2; i++)
        if (prime(i) && prime(i + 2)) {
            printf("(%d,%d)\n", i, i + 2);
            count++;
        }
    if (count) printf("t=%d\n", count);
    else puts("该区间内无孪生素数");
    return 0;
}
```

## 7. 复合梯形法计算 exp(3x) + x⁷ 在 [1,3] 上的积分

```c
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
```

## 8. 列出 6 到 50 中每个偶数的全部素数分解对

```c
#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

void guest(int n)
{
    int first = 1;
    for (int i = 2; i <= n / 2; i++)
        if (prime(i) && prime(n - i)) {
            if (!first) putchar(' ');
            printf("%d=%d+%d", n, i, n - i);
            first = 0;
        }
    putchar('\n');
}

int main(void)
{
    for (int n = 6; n <= 50; n += 2)
        guest(n);
    return 0;
}
```

## 9. 输出 1 到 300 中自身及平方均为回文的数

```c
#include <stdio.h>

int palindrome(long n)
{
    long r = 0;
    for (long x = n; x; x /= 10)
        r = r * 10 + x % 10;
    return r == n;
}

int main(void)
{
    for (long i = 1; i <= 300; i++)
        if (palindrome(i) && palindrome(i * i))
            printf("%ld\n", i);
    return 0;
}
```

## 10. 反复读入直到 100 < m < n < 10000，输出区间内勾股弦数

```c
#include <stdio.h>

int a, b, c;

int f(int n)
{
    int d = n < 1000 ? 10 : 100;
    a = n / d / 10;
    b = n / d % 10;
    c = n % d;
    return a && b && c && a*a + b*b == c*c;
}

int main(void)
{
    int m, n;
    do {
        if (scanf("%d%d", &m, &n) != 2) return 0;
    } while (m <= 100 || m >= n || n >= 10000);
    for (int i = m; i <= n; i++)
        if (f(i))
            printf("%d:%d*%d+%d*%d=%d*%d\n", i, a, a, b, b, c, c);
    return 0;
}
```

## 11. 递归求最大公约数，统计 1 到 n-1 中与 n 互质的数

```c
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main(void)
{
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i < n; i++)
        if (gcd(n, i) == 1) count++;
    printf("%d\n", count);
    return 0;
}
```

## 12. 递归判断素数，输出 1 或 0

```c
#include <stdio.h>

int CanBeDivided(int dividend, int divisor)
{
    if (divisor > dividend / divisor) return 0;
    if (dividend % divisor == 0) return 1;
    return CanBeDivided(dividend, divisor + 1);
}

int IsPrime(int a)
{
    return a >= 2 && !CanBeDivided(a, 2);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d", IsPrime(n));
    return 0;
}
```

## 13. 递归将十进制整数转换为 2 到 16 进制

```c
#include <stdio.h>

void convert(long long x, int n)
{
    if (x >= n) convert(x / n, n);
    putchar("0123456789ABCDEF"[x % n]);
}

int main(void)
{
    int x, n;
    scanf("%d%d", &x, &n);
    if (n < 2 || n > 16) return 0;
    if (x < 0) putchar('-');
    convert(x < 0 ? -(long long)x : x, n);
    return 0;
}
```

## 14. 反序相加至回文，超过 10000 次或 long 范围时输出 error

```c
#include <stdio.h>
#include <limits.h>

int fun(long n, long *hw)
{
    for (int i = 0; i <= 10000; i++) {
        long r = 0;
        for (long x = n; x; x /= 10) {
            if (r > (LONG_MAX - x % 10) / 10) return -1;
            r = r * 10 + x % 10;
        }
        if (r == n) {
            *hw = n;
            return i;
        }
        if (i == 10000 || r > LONG_MAX - n) return -1;
        n += r;
    }
    return -1;
}

int main(void)
{
    long a, b;
    scanf("%ld", &a);
    int c = fun(a, &b);
    if (c < 0) printf("error");
    else printf("%ld,%d", b, c);
    return 0;
}
```

## 15. 逐字符转小写，用局部静态变量统计元音

```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int *count(char *ch_p)
{
    static int n = 0;
    *ch_p = tolower((unsigned char)*ch_p);
    if (strchr("aeiou", *ch_p)) n++;
    return &n;
}

int main(void)
{
    char s[1000];
    int a = 0;
    if (!fgets(s, sizeof s, stdin)) return 0;
    s[strcspn(s, "\r\n")] = 0;
    for (int i = 0; s[i]; i++)
        a = *count(&s[i]);
    printf("%s,%d", s, a);
    return 0;
}
```

## 16. 用函数指针和梯形法求三个函数的定积分

```c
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
```

## 17. 从 1 开始找第 101 个丑数

```c
#include <stdio.h>

int main(void)
{
    int count = 0, i = 0;
    while (count < 101) {
        int x = ++i;
        while (x % 2 == 0) x /= 2;
        while (x % 3 == 0) x /= 3;
        while (x % 5 == 0) x /= 5;
        if (x == 1) count++;
    }
    printf("%d", i);
    return 0;
}
```

## 18. 用弦截法求 x = 0.5 cos(x)，输出根与验证结果

```c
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
```

## 19. 递推求 (1+x)exp(-x)，累加至首个绝对值小于 1e-7 的项

```c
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
```

## 20. 输出正整数的互质因子对及对数

```c
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main(void)
{
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n / i; i++)
        if (n % i == 0 && gcd(i, n / i) == 1) {
            printf("%d=%d*%d\n", n, i, n / i);
            count++;
        }
    printf("共有%d对", count);
    return 0;
}
```

## 21. 统计 10 个整数中不同值的个数

```c
#include <stdio.h>

int main(void)
{
    int a[10], b, k = 0;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &b);
        int j = 0;
        while (j < k && a[j] != b) j++;
        if (j == k) a[k++] = b;
    }
    printf("%d", k);
    return 0;
}
```

## 22. 按首次出现顺序输出去重结果

```c
#include <stdio.h>

int main(void)
{
    int a[10], b, k = 0;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &b);
        int j = 0;
        while (j < k && a[j] != b) j++;
        if (j == k) {
            if (k) putchar(' ');
            printf("%d", b);
            a[k++] = b;
        }
    }
    return 0;
}
```

## 23. 只将素数按原位置逆序排列

```c
#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int i = 0, j = 9;
    while (i < j) {
        if (!prime(a[i])) i++;
        else if (!prime(a[j])) j--;
        else {
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    }
    for (int i = 0; i < 10; i++)
        printf(i ? " %d" : "%d", a[i]);
    return 0;
}
```

## 24. 删除奇数下标元素，求剩余元素最大公约数

```c
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int Del_findgcd(int a[], int n, int *f)
{
    int k = 0;
    *f = 0;
    for (int i = 0; i < n; i += 2) {
        a[k++] = a[i];
        *f = gcd(*f, a[i]);
    }
    if (*f < 0) *f = -*f;
    return k;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int f;
    int n = Del_findgcd(a, 10, &f);
    for (int i = 0; i < n; i++)
        printf(i ? " %d" : "%d", a[i]);
    printf(", max common divisor is %d.", f);
    return 0;
}
```

## 25. 在给定升序数组里折半查找并输出下标

```c
#include <stdio.h>

int main(void)
{
    int a[] = {5, 23, 28, 34, 43, 45, 56, 60, 67, 90};
    int x, l = 0, r = 9;
    scanf("%d", &x);
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            printf("%d", m);
            return 0;
        }
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    printf("not found");
    return 0;
}
```

## 26. 将最大偶数到最后一个素数之间的元素升序排列

```c
#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int mpsort(int x[])
{
    int l = -1, r = 9;
    for (int i = 0; i < 10; i++)
        if (x[i] % 2 == 0 && (l < 0 || x[i] > x[l]))
            l = i;
    while (!prime(x[r])) r--;
    for (int i = l; i < r; i++)
        for (int j = i + 1; j <= r; j++)
            if (x[i] > x[j]) {
                int t = x[i];
                x[i] = x[j];
                x[j] = t;
            }
    return r - l + 1;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int t = mpsort(a);
    for (int i = 0; i < 10; i++)
        printf(i ? " %d" : "%d", a[i]);
    printf("\nt=%d", t);
    return 0;
}
```

## 27. 合并两个严格升序数组，去掉双方共有的数并计数

```c
#include <stdio.h>

int com(int *a, int *b, int *c)
{
    int i = 0, j = 0, k = 0, count = 0;
    while (i < 10 && j < 10) {
        if (a[i] < b[j]) c[k++] = a[i++];
        else if (a[i] > b[j]) c[k++] = b[j++];
        else {
            i++;
            j++;
            count++;
        }
    }
    while (i < 10) c[k++] = a[i++];
    while (j < 10) c[k++] = b[j++];
    return count;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int b[10], c[20];
    for (int i = 0; i < 10; i++)
        scanf("%d", &b[i]);
    int count = com(a, b, c);
    for (int i = 0; i < 20 - 2 * count; i++)
        printf(i ? " %d" : "%d", c[i]);
    printf("\ncount=%d", count);
    return 0;
}
```

## 28. 输出原数组、转折点下标和单调段数，要求相邻数不等

```c
#include <stdio.h>

int findsub(int a[], int n, int b[])
{
    int k = 0;
    for (int i = 1; i < n - 1; i++)
        if ((a[i] > a[i-1]) != (a[i+1] > a[i]))
            b[k++] = i;
    return k + 1;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int b[10], n = findsub(a, 10, b);
    for (int i = 0; i < 10; i++)
        printf(i ? " %d" : "%d", a[i]);
    putchar('\n');
    for (int i = 0; i < n - 1; i++)
        printf(i ? " %d" : "%d", b[i]);
    printf("\n%d", n);
    return 0;
}
```

## 29. 把左下三角的素数换成后继素数，其余左下三角元素置零并统计素数

```c
#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main(void)
{
    int a[4][4], count = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            if (j <= i) {
                if (prime(a[i][j])) {
                    count++;
                    do a[i][j]++; while (!prime(a[i][j]));
                } else a[i][j] = 0;
            }
            printf(j ? " %d" : "%d", a[i][j]);
        }
        putchar('\n');
    }
    printf("count=%d", count);
    return 0;
}
```

## 30. 将 5×5 矩阵的行和升序放在副对角线上，其他位置置零

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {0}, x;
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++) {
            scanf("%d", &x);
            a[i] += x;
        }
    for (int i = 0; i < 4; i++)
        for (int j = i + 1; j < 5; j++)
            if (a[i] > a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++)
            printf(j ? " %d" : "%d", i + j == 4 ? a[i] : 0);
        putchar('\n');
    }
    return 0;
}
```

## 31. 按升序输出五个各含五个整数的集合的交集

```c
#include <stdio.h>

int main(void)
{
    int a[5][5], first = 1;
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++)
            if (a[0][i] > a[0][j]) {
                int t = a[0][i];
                a[0][i] = a[0][j];
                a[0][j] = t;
            }
        int x = a[0][i], r;
        if (i && x == a[0][i-1]) continue;
        for (r = 1; r < 5; r++) {
            int j = 0;
            while (j < 5 && a[r][j] != x) j++;
            if (j == 5) break;
        }
        if (r == 5) {
            printf(first ? "%d" : " %d", x);
            first = 0;
        }
    }
    return 0;
}
```

## 32. 原地删除字符串中的数字，输出删除个数和剩余字符串

```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int fun(char a[])
{
    int i, k = 0;
    for (i = 0; a[i]; i++)
        if (!isdigit((unsigned char)a[i]))
            a[k++] = a[i];
    a[k] = '\0';
    return i - k;
}

int main(void)
{
    char a[1000];
    if (!fgets(a, sizeof a, stdin)) return 0;
    a[strcspn(a, "\r\n")] = 0;
    int n = fun(a);
    printf("%d:%s", n, a);
    return 0;
}
```

## 33. 按行和稳定升序排列 n 行 4 列的整数矩阵，并输出各行之和

```c
#include <stdio.h>

int main(void)
{
    int n, a[100][5] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            a[i][4] += a[i][j];
        }
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j][4] > a[j+1][4])
                for (int k = 0; k < 5; k++) {
                    int t = a[j][k];
                    a[j][k] = a[j+1][k];
                    a[j+1][k] = t;
                }
    for (int i = 0; i < n; i++)
        printf("%d %d %d %d\n", a[i][0], a[i][1], a[i][2], a[i][3]);
    puts("sum");
    for (int i = 0; i < n; i++)
        printf(i ? " %d" : "%d", a[i][4]);
    return 0;
}
```

## 34. 不分大小写统计一行中字母出现的次数，按字母顺序输出

```c
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int a[26] = {0}, ch, first = 1;
    while ((ch = getchar()) != EOF && ch != '\n') {
        ch = tolower(ch);
        if (ch >= 'a' && ch <= 'z') a[ch - 'a']++;
    }
    for (int i = 0; i < 26; i++)
        if (a[i]) {
            if (!first) putchar(' ');
            printf("%c:%d", 'a' + i, a[i]);
            first = 0;
        }
    return 0;
}
```

## 35. 在每个数字字符前原地插入一个美元符号

```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void fun(char xx[])
{
    int n = strlen(xx), j = n;
    for (int i = 0; i < n; i++)
        if (isdigit((unsigned char)xx[i])) j++;
    xx[j] = '\0';
    for (int i = n - 1; i >= 0; i--) {
        xx[--j] = xx[i];
        if (isdigit((unsigned char)xx[i])) xx[--j] = '$';
    }
}

int main(void)
{
    char a[2000];
    scanf("%999s", a);
    fun(a);
    printf("%s", a);
    return 0;
}
```

## 36. 找出 10 个单词中不含元音的单词并按字典序输出

```c
#include <stdio.h>
#include <string.h>

int FindNoVowel(char *str[], int num, char res[][20])
{
    int k = 0;
    char t[20];
    for (int i = 0; i < num; i++)
        if (!strpbrk(str[i], "aeiouAEIOU"))
            strcpy(res[k++], str[i]);
    for (int i = 0; i < k; i++)
        for (int j = i + 1; j < k; j++)
            if (strcmp(res[i], res[j]) > 0) {
                strcpy(t, res[i]);
                strcpy(res[i], res[j]);
                strcpy(res[j], t);
            }
    return k;
}

int main(void)
{
    char a[10][20], res[10][20], *str[10];
    for (int i = 0; i < 10; i++) {
        scanf("%19s", a[i]);
        str[i] = a[i];
    }
    int n = FindNoVowel(str, 10, res);
    for (int i = 0; i < n; i++)
        printf(i ? " %s" : "%s", res[i]);
    return 0;
}
```

## 37. 以非字母为分隔符，统计前两个单词各自出现的次数

```c
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int word(char a[], int i, char t[])
{
    int k = 0;
    while (a[i] && !isalpha((unsigned char)a[i])) i++;
    while (isalpha((unsigned char)a[i])) t[k++] = a[i++];
    t[k] = '\0';
    return i;
}

void count(char a[], char w[][10], int n, int b[])
{
    char t[1000];
    int i = 0;
    while (a[i]) {
        i = word(a, i, t);
        for (int j = 0; j < n; j++)
            if (strcmp(t, w[j]) == 0) b[j]++;
    }
}

int main(void)
{
    char a[1000], w[2][10], t[1000];
    int i = 0, b[2] = {0};
    if (!fgets(a, sizeof a, stdin)) return 0;
    for (int j = 0; j < 2; j++) {
        i = word(a, i, t);
        if (!t[0] || strlen(t) >= 10) return 0;
        strcpy(w[j], t);
    }
    count(a, w, 2, b);
    printf("%s:%d %s:%d", w[0], b[0], w[1], b[1]);
    return 0;
}
```

## 38. 输出最长的连续字母串，同长度时取第一个

```c
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char a[101];
    int i = 0, k = 0, max = 0;
    if (!fgets(a, sizeof a, stdin)) return 0;
    while (a[i]) {
        while (a[i] && !isalpha((unsigned char)a[i])) i++;
        int start = i;
        while (isalpha((unsigned char)a[i])) i++;
        if (i - start > max) {
            max = i - start;
            k = start;
        }
    }
    a[k + max] = '\0';
    printf("%s", a + k);
    return 0;
}
```

## 39. 从左向右替换所有不重叠的子串并统计次数

```c
#include <stdio.h>
#include <string.h>

int replace_str(char *s, char *t, char *g)
{
    char a[10000];
    int i = 0, k = 0, count = 0;
    int m = strlen(t), n = strlen(g);
    while (s[i]) {
        if (strncmp(s + i, t, m) == 0) {
            strcpy(a + k, g);
            k += n;
            i += m;
            count++;
        } else a[k++] = s[i++];
    }
    a[k] = '\0';
    strcpy(s, a);
    return count;
}

int main(void)
{
    char s[10000], t[100], g[100];
    if (scanf("%99s%99s%99s", s, t, g) != 3) return 0;
    int count = replace_str(s, t, g);
    printf("%s\ncount=%d", s, count);
    return 0;
}
```

## 40. 补充题：三位黑洞数，逐行输出变换过程，保留前导零，三位相同则停止

```c
#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%03d", n);
    while (n != 495) {
        int a = n / 100, b = n / 10 % 10, c = n % 10;
        int max = a > b ? a : b;
        int min = a < b ? a : b;
        if (c > max) max = c;
        if (c < min) min = c;
        if (max == min) break;
        n = 99 * (max - min);
        printf("\n%03d", n);
    }
    return 0;
}
```
