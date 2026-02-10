#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

	int number;
	int guess;

	printf("Welcome to the game: Guess the number!\n");

	printf("Write a number between 1 and 100.\n");

	srand(time(NULL));
	number = rand() % 100 + 1;

	do {
		scanf("%d", &guess);

		if (guess < number)
			printf("Number too small!\nTry again!\n");
		else if (guess > number)
			printf("Number too big!\nTry again!\n");
		else printf("You win!\n");
	} while (guess != number);

	return 0;
}