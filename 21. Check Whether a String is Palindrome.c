#include <stdio.h>
#include <string.h>

int main() 
{
    char str[100];
    int i, length;
    int isPalindrome = 1; 

    printf("Enter string: ");
    scanf("%99s", str); 

    length = strlen(str);

   
    for (i = 0; i < length / 2; i++) 
	{
        if (str[i] != str[length - 1 - i]) 
		{
            isPalindrome = 0; 
            break;
        }
    }

    if (isPalindrome) 
	{
        printf("Palindrome String\n");
    } 
	else 
	{
        printf("Not a Palindrome String\n");
    }

    return 0;
}
