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
