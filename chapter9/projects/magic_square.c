/* Modification of Programming Project 17 Chapter 8
 * Prints an n x n magic square */

#include <stdio.h>
#include <stdbool.h>

void create_magic_square(int n, char magic_square[99][99]);
void print_magic_square(int n, char magic_square[99][99]);

int main(void) 
{
	int i, j, k, n;

	printf("This program creates a magic square of specified size.\n");
	printf("The size must be an odd number between 1 and 99.\n");
	printf("Enter size of magic square: ");
	scanf("%d", &n);

	char square[99][99] = {};

	create_magic_square(n, square);	

	print_magic_square(n, square);
	
	printf("\n\n");

	return 0;
}

void create_magic_square(int n, char magic_square[99][99])
{
	int i, j;
	char k;

	i = 0;
	j = n / 2;
	k = 1;

	while(true) 
	{
		if (k > n * n) break;
		
	
		if (magic_square[i][j] == 0) 
		{
			magic_square[i][j] = k;
			k++;
			
			i--;
			j++;

			if (i < 0) i = n - 1;
			if (j > n - 1) j = 0;
		
		} else {

		  	j--;
			i++;
		
			if (i > n - 1) i = 0;
			if (j < 0) j = n - 1;
		
			i++;
		}
	}

	int rows[99] = {};
	int col[99] = {};
	int diag = 0;

	for (i = 0; i < n; i++)
	{
		for (j = 0; j < n; j++)
		{
			rows[i] += magic_square[i][j];
			col[j] += magic_square[i][j];
		}

	}

}

void print_magic_square(int n, char magic_square[99][99])
{
	int i, j, number, hundreds, tens, units;

/* TEST	
 
	int rows[n] = {};
	int col[n] = {};
	int diag = 0;


	for (i = 0; i < n; i++)
	{
		printf("\t %d", col[i]);
		
		for (j = 0; j < n; j++)
		{
			printf("\t%d", rows[i]);
			if (j == n -1) printf("\n");
		}
	}
*/

	for (i = 0; i < n; i++)
	{
		printf("\n");

		for (j = 0; j < n; j++)
		{
			printf("\t");

			number = magic_square[i][j];

			if (number > 100)
			{
				hundreds = number / 100 % 10 + 48;
				printf("%c", hundreds);
			}


			if (number > 10) 
			{
				tens = number / 10 % 10 + 48;
				printf("%c", tens);
			}

			units = number % 10 + 48;

			printf("%c ", units);
		}
	}
	
	return;
}
