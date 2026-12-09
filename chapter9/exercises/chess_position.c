/* Evaluates a chess position */

#include <stdio.h>

int evaluate_position(char board[8][8]);

int main(void)
{
	int position;

	char board[8][8] = {{'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'},
			    {'P', 'P', 'P', 'P', 'P', 'P', 'P', 'P'},
			    {0},
			    {0},
			    {0},
			    {0},
			    {'p', 'p', 'p', 'p', 'p', 'p', 'p', 'p'},
			    {'r', 'n', 'b', 'k', 'q', 'b', 'n', 'r'}};

	position = evaluate_position(board);

	if (position == 0) printf("Nobody has advantage\n");

	if (position > 0) printf("White has advantage\n");
	if (position < 0) printf("Black has advantage\n");
	
	return 0;
}

int evaluate_position(char board[8][8])
{
	int white = 0;
	int black = 0;

	int i, j;

	for (i = 0; i < 8; i++)
		for (j = 0; j < 8; j++)
			switch (board[i][j]) {
				case 66:
					white += 3;
					break;
				case 78:
					white += 3;
					break;
				case 80:
					white += 1;
					break;
				case 81:
					white += 9;
					break;
				case 82:
					white += 5;
					break;
				case 98:
					black += 3;
					break;
				case 110:
					black += 3;
					break;
				case 112:
					black += 1;
					break;
				case 113:
					black += 9;
					break;
				case 114:
					black += 5;
					break;
			}

	return white - black;
}
