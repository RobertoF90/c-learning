/* Simulates the game of craps */

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int roll_dice(void);
bool play_game(void);

int main(void)
{
	int rolled, point;

	int wins = 0;
	int losses = 0;

	int i = 0;
	char ch;

	srand((unsigned) time(NULL));
	while (true)
	{
		while(true)
		{
			i++;

			rolled = roll_dice();
			printf("You rolled: %d\n", rolled);
	
			if (i == 1)
			{
				if (rolled == 7 || rolled == 11)
				{
					printf("You win!\n");
					wins++;
					break;
				}
				else if (rolled == 2 || rolled == 3 || rolled == 12)
				{
					printf("You lose!\n");
					losses++;
					break;
				} else
				{
					printf("Your point is %d\n", rolled);	
					point = rolled;
				}
			}

			if (i > 1)
			{
				if (rolled == point)
				{
					printf("You win!\n\n");
					wins++;
					break;		
				}

				else if (rolled == 7)
				{
					printf("You lose!\n\n");
					losses++;
					break;	
				}
			}
		}
		printf("Play again? ");
		ch = getchar();
		
		printf("\n");
		
		if (ch == 'y')
		{
			i = 0;	
			getchar();
		}
		else 
		{
			printf("Wins: %d Losses: %d\n", wins, losses);
			break;
		}
	}

	return 0;
}

int roll_dice(void)
{
	int n1, n2;

	n1 = rand() % 6 + 1;
	n2 = rand() % 6 + 1;

	return n1 + n2;
}
