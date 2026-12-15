// Revise the program to use a pointer instead of an integer to keep track of the current position in the array.

#include <stdio.h>
#define N 10

void reversal(char *ptr, char arr[]);

int main(void)
{
    char arr_of_chars[N];
    char ch;
    //int counter = 0; //This is what I assume they want converted to a pointer.
    char *ptr = arr_of_chars;

    printf("Enter a message: ");

    while ((ch = getchar()) != '\n')
    {
        //arr_of_chars[counter++] = ch;
        *ptr = ch;
        ptr++;
    }

    reversal(ptr, arr_of_chars);

    return 0;
}

void reversal(char *ptr, char arr[])
{
    printf("Reversal is: ");
    for (ptr--; ptr >= arr; ptr--)
    {
        printf("%c", *ptr);
    }
    printf("\n");
}
