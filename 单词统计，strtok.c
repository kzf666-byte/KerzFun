#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 1000

int main()
{
    char text[MAX_LEN];
    fgets(text,MAX_LEN,stdin);

    text[strcspn(text, "\n")] = '\0';

    int count = 0;
    char *word[MAX_LEN];
    int word_count = 0;

    char *token = strtok(text, ",.!?:; ");
    while(token != NULL) 
    {
        int i;
        for(i = 0; token[i]; i++) 
        {
            token[i] = tolower(token[i]);
        }

        int is_new = 1;
        for(i=0;i<word_count;i++)
        {
            if(strcmp(word[i],token)==0)
            {
                is_new = 0;
                break;
            }
        }
        if (is_new)
        {
            word[word_count++] = token;
            count++;
        }

        token = strtok(NULL,",.!?:; ");
    }
    printf("%d",count);

    return 0;

}
