#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];

    scanf("%99s", str);

    char *left = str;
    char *right = str + strlen(str) - 1;

    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s\n", str);

    return 0;
}
