/* Computes the average of grades */

#include <stdio.h>

#define N 5

float compute_GPA(char grades[], int n);

float compute_GPA(char grades[], int n)
{
	int i;
	float avg = 0;

	for (i = 0; i < N; i++)
		switch (grades[i]) {
			case 65: 
				avg += 4;
				break;
			case 66:
				avg += 3;
				break;
			case 67:
				avg += 2;
				break;
			case 68: 
				avg += 1;
				break;
			default:
				break;
		}

	return avg / N;
}

int main(void)
{
	int i; 
	char grades[N];

	char ch;

	for (i = 0; i < N; i++)
	{
		printf("Insert grade %d/%d: ", i + 1, N);
		
		ch = getchar();
		if (ch >= 65 && ch <= 70)
			grades[i] = ch;
		else
		{
			printf("Grade is not valid, try again.\n");
			i--;
		}

		getchar(); //removes new line character
	}


	printf("Average grade: %.2f\n", compute_GPA(grades, N));

	return 0;
}
