#include <stdio.h>
#include <ctype.h>

int main() 
{
    char text[150];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) 
	{
        char ch = text[i];

        if (isalpha(ch)) 
		{
            char lower_ch = tolower(ch);
            
            if (lower_ch == 'a' || lower_ch == 'e' || lower_ch == 'i' || lower_ch == 'o' || lower_ch == 'u') 
			{
                vowels++;
            } 
			else 
			{
                consonants++;
            }
        } 
		else if (isdigit(ch)) 
		{
            digits++;
        } 
		else if (ch == ' ') 
		{
            spaces++;
        }
    }

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    printf("Digits = %d\n", digits);
    printf("Spaces = %d\n", spaces);

    return 0;
}
