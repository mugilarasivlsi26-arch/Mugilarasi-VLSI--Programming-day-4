#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[100];
    char str2[100];
    int result;
    printf("String 1: ");
    scanf("%s", str1);

    printf("String 2: ");
    scanf("%s", str2);

    result = strcmp(str1, str2);

    if (result == 0) 
	{
        printf("Both strings are equal.\n");
    } 
    else if (result < 0) 
	{
        printf("First string is smaller alphabetically.\n");
    } 
    else 
	{
        printf("Second string is smaller alphabetically.\n");
    }

    return 0;
}
