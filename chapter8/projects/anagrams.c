/* Tests whether two words are anagrams */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
	int i = 0;

	char ch;

	int word[26] = {};

	printf("Enter first word: ");
	ch = getchar();

	while (ch != '\n')
	{
		if (ch >= 65 && ch <= 90 || ch >= 97 && ch <= 122)	
			word[tolower(ch) - 'a']++;
		
		ch = getchar();
	}

	printf("Enter second word: ");
	ch = getchar();

	while (ch != '\n')
	{
		if (ch >= 65 && ch <= 90 || ch >= 97 && ch <= 122)
			word[tolower(ch) - 'a']--;

		ch = getchar();
	}

	for (i = 0; i < 26; i++)
	{
		if (word[i] != 0)
		{
			printf("The words are not anagrams.");
			break;
		} 

		if (i == 25)
			printf("The words are anagrams.");
	}

	printf("\n");

	return 0;
}
