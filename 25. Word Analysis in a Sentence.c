#include <stdio.h>
#include <string.h>

int main() 
{
    char sentence[500];
    int characters = 0;
    int words = 0;
    int spaces = 0;
    int chars_without_spaces = 0;
    int i = 0;

    printf("Enter sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    unsigned long len = strlen(sentence);
    if (len > 0 && sentence[len - 1] == '\n') 
	{
        sentence[len - 1] = '\0';
    }

    while (sentence[i] != '\0') 
	{
        characters++; 

        if (sentence[i] == ' ') 
		{
            spaces++; 
        } 
		else 
		{
            chars_without_spaces++; 
        }

        if (sentence[i] != ' ' && (i == 0 || sentence[i - 1] == ' ')) 
		{
            words++;
        }

        i++;
    }

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Spaces = %d\n", spaces);
    printf("Characters without spaces = %d\n", chars_without_spaces);

    return 0;
}
