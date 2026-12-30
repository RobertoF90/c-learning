/* Evaluates RPN expressions */

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define STACK_SIZE 10

/* external variables */
char contents[STACK_SIZE];
int top = 0;

void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(char ch);
char pop(void);
void stack_overflow(void);
void stack_underflow(void);

int main(void)
{
	char ch, first_op, second_op;

	while(1)
	{
		printf("Enter an RPN expression: ");

		scanf(" %c", &ch);

		while (ch != '=')
		{
			if (ch == 'q') exit(EXIT_SUCCESS);

			if (ch >= 48 && ch <= 57)
				push(ch - 48);

			if (ch == 42)
			{
				second_op = pop();
				first_op = pop();

				push(first_op * second_op);
			}

			if (ch == 43)
			{
				second_op = pop();
				first_op = pop();

				push(first_op + second_op);
			}

			if (ch == 45)
			
			{
				second_op = pop();
				first_op = pop();

				push(first_op - second_op);
			}

			if (ch == 47)
			{
				char second_op = pop();
				char first_op = pop();
				push(first_op / second_op);
			}


			scanf(" %c", &ch);
		}

		printf("Value of expression: %d\n", pop());

		make_empty();
	}
	return 0;
}

void make_empty(void)
{
	top = 0;
}

bool is_empty(void)
{
	return top == 0;
}

bool is_full(void)
{
	return top == STACK_SIZE;
}

void push(char ch)
{
	if (is_full())
		stack_overflow();
	else
		contents[top++] = ch;
}

char pop(void)
{
	if (is_empty())
		stack_underflow();
	else
		return contents[--top];
	return 0;
}

void stack_overflow(void)
{
	printf("Expression is too complex\n");
	exit(EXIT_SUCCESS);
}

void stack_underflow(void)
{
	printf("Not enough operands in expression\n");
	exit(EXIT_SUCCESS);
}
