/*
Program 37: Accept two strings and perform string operations:
1. Copy one string into another
2. Reverse the first string
3. Find the length of both strings
4. Compare the two strings
5. Concatenate the second string to the first string

Note: strrev() is not part of standard C, so a portable
reverse function is used. The other operations use string.h.
*/
#include <stdio.h>
#include <string.h>

void reverse_string(char str[])
{
    int i, j;
    char temp;

    for (i = 0, j = (int)strlen(str) - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main(void)
{
    char str1[200], str2[100], str3[100];

    printf("\nEnter First String: ");
    scanf("%99s", str1);

    printf("\nEnter Second String: ");
    scanf("%99s", str2);

    /* 1) Copy one string into another */
    strcpy(str3, str1);
    printf("\nCopied String: %s", str3);

    /* 2) Reverse the first string */
    reverse_string(str1);
    printf("\nReverse of First String: %s", str1);

    /* 3) Find the length of both strings */
    printf("\nLength of First String: %zu", strlen(str1));
    printf("\nLength of Second String: %zu", strlen(str2));

    /* 4) Compare two strings */
    if (strcmp(str1, str2) == 0) {
        printf("\nBoth Strings are Equal");
    } else {
        printf("\nBoth Strings are Not Equal");
    }

    /* 5) Concatenate the second string to the first string.
       Check capacity before concatenating. */
    if (strlen(str1) + strlen(str2) < sizeof(str1)) {
        strcat(str1, str2);
        printf("\nConcatenated String: %s\n", str1);
    } else {
        printf("\nStrings are too long to concatenate safely.\n");
    }

    return 0;
}
