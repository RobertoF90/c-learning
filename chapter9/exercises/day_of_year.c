/* Returns the day of the year */

#include <stdio.h>

int day_of_year(int month, int day, int year);

int day_of_year(int month, int day, int year)
{
	int month_days[12] = {31, 28, 31, 30, 31, 30,
				31, 31, 30, 31, 30, 31};

	int i, days = 0;

	for(i = 0; i < month - 1; i++)
		days += month_days[i];

	if (year % 4 == 0) days++;
	
	return days;
}

int main(void)
{
	int month, day, year;

	printf("Insert today's date (MM/DD/YYYY): ");
	scanf("%d/%d/%d", &month, &day, &year);

	printf("Day of the year: %d\n", day_of_year(month, day, year));

	return 0;
}
