/* Checks if parentheses/braces are nested properly */

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define STACK_SIZE 100

/* external variables */
char contents[STACK_SIZE];
int top = 0;

/* prototypes */
void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(char ch);
int pop(void);
void stack_overflow(void);
void stack_underflow(void);

/*******************************************************************
 * main: empties the stack;					   *
 * 	 asks the user to enter a series of parentheses or braces; *
 * 	 checks if they are properly nested;			   *
 * 	 prints results;					   *
 *******************************************************************/
int main(void)
{
	printf("%d\n", STACK_SIZE);
	char ch;

	make_empty();

	printf("Enter parentheses and/or braces: ");

	ch = getchar();

	while(ch != '\n')
	{
		if (ch == '(' || ch == '{')
			push(ch);
		if (ch == ')')
			if (pop() != '(')
				break;
		if (ch == '}')
			if (pop() != '{')
				break;
		ch = getchar();
	}

	if (is_empty())
		printf("Parenthesis/braces are nested properly");
	else
		printf("Parenthesis/braces are not nested properly\n\n");
	
	return 0;
}

/**************************************************
 * make_empty: empties the stack - sets top to 0; *
 **************************************************/
void make_empty(void)
{
	top = 0;
}

/***************************************************
 * is_empty: checks if stack is empty;		   *	
 * 	     returns true if top is 0;		   *
 ***************************************************/
bool is_empty(void)
{
	return top == 0;
}

/****************************************************
 * is_full: checks if stack is full;		    *
 * 	    returns true if top is equal to 	    *
 * 	    STACK_SIZE; 			    *
 ****************************************************/
bool is_full(void)
{
	return top == STACK_SIZE;
}

/*****************************************************
 * push: adds element to the top of the stack;	     *
 * 	 checks if stack is full;		     *
 * 	 increments top by 1;			     *
 *****************************************************/
void push(char ch)
{
	if (is_full())
		stack_overflow();
	else
		contents[top++] = ch;
}

/******************************************************
 * pop: removes element from the top of the stack;    *
 * 	checks if stack is empty;		      *
 * 	returns items from the top;		      *
 * 	reduces top by 1;			      *
 ******************************************************/
int pop(void)
{
	if (is_empty())
		stack_underflow();
	else
		return contents[--top];
}

/*****************************************************
 * stack_overflow: prints stack overflow message;    *
 *****************************************************/
void stack_overflow(void)
{
	printf("Stack overflow\n");
	exit(EXIT_SUCCESS);
}

/*****************************************************
 * stack_overflow: prints stack overflow message;    *
 *****************************************************/
void stack_underflow(void)
{
	printf("Stack underflow\n");
	exit(EXIT_SUCCESS);
}
