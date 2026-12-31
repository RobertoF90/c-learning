/* Prompt the user for a number and then displays the numbers
 * as a seven-segment display */

#include <stdio.h>

#define MAX_DIGITS 10

/* external variables */
const int segments[10][7] = {{1, 1, 1, 1, 1, 1, 0},
      			     {0, 1, 1, 0, 0, 0, 0},
			     {1, 1, 0, 1, 1, 0, 1},
			     {1, 1, 1, 1, 0, 0, 1},
			     {0, 1, 1, 0, 0, 1, 1},
			     {1, 0, 1, 1, 0, 1, 1},
			     {1, 0, 1, 1, 1, 1, 1},
			     {1, 1, 1, 0, 0, 0, 0},
			     {1, 1, 1, 1, 1, 1, 1},
			     {1, 1, 1, 1, 0, 1, 1}};

char digits[4][MAX_DIGITS * 4];

int i, j;

/* prototypes */
void clear_digits_array(void);
void process_digit(int digit, int position);
void print_digits_array(void);

int main (void)
{
	char number;

	clear_digits_array();

	printf("Enter a number: ");
	scanf("%c", &number);

	for (i = 0; i < MAX_DIGITS; i++)
	{
		if (number >= '0' && number <= '9')
			process_digit(number - 48, i);
		else if (number == '\n') break;
		else i--;

		scanf("%c", &number);
	}

	print_digits_array();

	return 0;
}

void clear_digits_array(void)
{
	for (i = 0; i < 4; i++)
		for (j = 0; j < MAX_DIGITS * 4; j++)
			digits[i][j] = ' ';
	return;
}

void process_digit(int digit, int position)
{
	
		if (segments[digit][0] == 1)
			digits[0][1 + (position * 4)] = 1;
		if (segments[digit][1] == 1)
			digits[1][2 + (position * 4)] = 1;
		if (segments[digit][2] == 1)
			digits[2][2 + (position * 4)] = 1;
		if (segments[digit][3] == 1)
			digits[2][1 + (position * 4)] = 1;
		if (segments[digit][4] == 1)
			digits[2][0 + (position * 4)] = 1;
		if (segments[digit][5] == 1)
			digits[1][0 + (position * 4)] = 1;
		if (segments[digit][6] == 1)
			digits[1][1 + (position * 4)] = 1;
			 
	return;
}

void print_digits_array(void)
{
	for (i = 0; i < 4; i++)
	{
		printf("\n");
		for (j = 0; j < MAX_DIGITS * 4 ; j++)
		{
			if (digits[i][j] == 1)
			{
				if (i == 0)
					if (j > 0) 
						printf("_");
					else
						printf(" ");
				if (i == 1)
					if (j % 2 == 0)
						printf("|");
					else if (j > 0)
						printf("_");
				if (i == 2)
					if (j % 2 == 0)
						printf("|");
					else if (j > 0)
						printf("_");
			}
			else printf(" ");
		}
	}
	return;
}

