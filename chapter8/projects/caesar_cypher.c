/* Encrypts a message using Caesar cypher. */

#include <stdio.h>

#define N 80

int main(void)
{
	char ch;
	char message[N] = {};
	char en_message[N] = {};
	int i = 0, n;

	printf("Enter a message to be encrypted: ");

	ch = getchar();

	while(ch != '\n')
	{
		message[i] = ch;
		i++;

		ch = getchar();
	}

	while (n < 1 || n > 25)
	{
		printf("Enter shift amount (1-25): ");
		scanf("%d", &n);

		if (n < 0 || n > 25) printf("Wrong input\n");
	}


	for (i = 0; i < N; i++)
	{
		if (message[i] >= 64 && message[i] <= 90)
			en_message[i] = ((message[i] - 'A') + n) % 26 + 'A';
		else if (message[i] >= 97 && message[i] <= 122)
			en_message[i] = ((message[i] - 'a') + n) % 26 + 'a';
		else en_message[i] = message[i];
	}

	printf("Encrypted message: ");

	for (i = 0; i < N; i++)
	{
		printf("%c", en_message[i]);
	}

	printf("\n");

	return 0;
}
