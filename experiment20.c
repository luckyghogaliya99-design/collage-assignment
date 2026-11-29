
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    char copy[100];

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    // 1. Copying a string
    strcpy(copy, str1);
    printf("\nCopied string = %s", copy);

    // 2. Reversing a string
    strrev(str1);
    printf("\nReversed first string = %s", str1);

    // 3. Finding length of string
    printf("\nLength of second string = %lu", strlen(str2));

    // 4. Comparing two strings
    if(strcmp(copy, str2) == 0)
        printf("\nBoth strings are equal");
    else
        printf("\nBoth strings are not equal");

    // 5. Concatenating two strings
    strcat(copy, str2);
    printf("\nConcatenated string = %s", copy);

    return 0;
}
