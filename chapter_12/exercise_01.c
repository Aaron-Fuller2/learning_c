
//Revise the program to use a pointer instead of an integer to keep track of the current position in the array.

#include <stdio.h>

#define SIZE 100

void print_reverse(const int *start, const int *end);

int main (void)
{
    int arr[SIZE];
    int *ptr;
    char ch;
    printf("Enter a message: ");

    ptr = arr;

    while ((ch = getchar()) != '\n')
    {
        *ptr = ch;
        ptr++;
    }


    print_reverse(arr, ptr);

    return 0;
}

void print_reverse(const int *start, const int *end)
{
    printf("The arr in reverse is: ");

    while (end > start)
    {
        end--;
        printf("%c", *end);
    }
    
    printf("\n");
}


