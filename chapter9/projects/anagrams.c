/* Modification of Programming Project 16 Chapter 8 
 * Tests whether two words are anagrams */

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

void read_word(int counts[26]);
bool equal_array(int counts1[26], int counts2[26]);

int main(void)
{
	int first_word[26] = {};
	int second_word[26] = {};

	printf("Enter first word: ");
	read_word(first_word);

	printf("Enter second word: ");
	read_word(second_word);

	if (equal_array(first_word, second_word))
		printf("The words are anagrams.\n");
	else printf("The words are not anagrams.\n");

	return 0;
}

void read_word(int counts[26])
{
	char ch = getchar();

	while (ch != '\n')
	{
		if (isalpha(ch))	
			counts[tolower(ch) - 'a']++;
		ch = getchar();
	}
}

bool equal_array(int counts1[26], int counts2[26])
{
	int i;

	for (i = 0; i < 26; i++)
		if (counts1[i] != counts2[i])
			return false;
	return true;
}
