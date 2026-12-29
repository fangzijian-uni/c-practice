#include <stdio.h>
#include <string.h>

int merge(char s1[][10], char s2[][10], char s3[][10])
{
    int i = 0, j = 0, n = 0;
    char *t;
    while (s1[i][0] || s2[j][0]) {
        if (!s2[j][0] || (s1[i][0] && strcmp(s1[i], s2[j]) < 0))
            t = s1[i++];
        else
            t = s2[j++];
        if (n == 0 || strcmp(t, s3[n-1]) != 0)
            strcpy(s3[n++], t);
    }
    return n;
}

int main(void)
{
    char s1[10][10] = {"jixiang","lihua","lihua","lijian","wanger","zhanglin"};
    char s2[10][10] = {"chenming","lihua","lijian","liutian","zhouqi","zhouqi"};
    char s3[20][10];
    int i, n = merge(s1, s2, s3);
    for (i = 0; i < n; i++)
        printf("%s%s", i ? " " : "", s3[i]);
    puts("");
    return 0;
}
