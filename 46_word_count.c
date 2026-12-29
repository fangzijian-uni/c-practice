#include <stdio.h>
#include <string.h>
#include <ctype.h>

void count(char a[], char w[][10], int n, int b[])
{
    int i = 0, j, start;
    for (j = 0; j < n; j++) b[j] = 0;
    while (a[i]) {
        if (!isalpha((unsigned char)a[i])) {
            i++;
            continue;
        }
        start = i;
        while (isalpha((unsigned char)a[i])) i++;
        for (j = 0; j < n; j++)
            if (strlen(w[j]) == (size_t)(i - start) &&
                strncmp(a + start, w[j], i - start) == 0)
                b[j]++;
    }
}

int main(void)
{
    char a[] = "this is a book, that is an apple";
    char w[][10] = {"is", "that"};
    int b[2];
    count(a, w, 2, b);
    printf("%s:%d %s:%d\n", w[0], b[0], w[1], b[1]);
    return 0;
}
