#include <stdio.h>
#include <string.h>

#define MAX_LEN 20

//strcmp, strcpy, strlen

int main(void) 
{
    char smallest[MAX_LEN + 1] = "";
    char largest[MAX_LEN + 1] = "";
    char word[MAX_LEN + 1] = "";

    printf("Enter a word: ");
    scanf("%20s", word);
    
    strcpy(smallest, word);
    strcpy(largest, word);

    while (1)
    {
        printf("Enter a word: ");
        scanf("%20s", word);

        if (strcmp(smallest, word) > 0)
        {
            strcpy(smallest, word);
        } 
        if (strcmp(largest, word) < 0)
        {
            strcpy(largest, word);
        } 
        if(strlen(word) == 4)
        {
            break;
        } 
    }

    printf("Smallest word: %s\n", smallest);
    printf("Largest word: %s\n", largest);

    return 0;
}
