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
