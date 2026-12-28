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
