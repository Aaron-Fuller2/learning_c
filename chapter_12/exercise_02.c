#include <stdio.h>

#define N 10

void palindrome_check(char *p, char arr[]);

int main(void)
{
    char ch, phrase[N];
    char *ptr = phrase;

    printf("Enter phrase: ");

    while ((ch = getchar()) != '\n' && ptr < phrase + N - 1)
    {
        *ptr++ = ch;
    }

    *ptr = '\0';

    palindrome_check(ptr, phrase);

    return 0;
}

void palindrome_check(char *p, char arr[])
{
    p--;    /* move from one-past-the-end to last character */

    while (arr < p)
    {
        if (*arr != *p)
        {
            printf("Not a palindrome\n");
            return;
        }

        arr++;
        p--;
    }

    printf("Palindrome\n");
}