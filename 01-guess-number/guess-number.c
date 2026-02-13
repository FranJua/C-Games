#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

	int number;
	int guess;
	char answer;

	srand(time(NULL));

	do {
		printf("Welcome to the game: Guess the number!\n");
		printf("Write a number between 1 and 100.\n");

		int totguess = 0;
		number = rand() % 100 + 1;

		do {
			scanf("%d", &guess);
			totguess++;

			if (guess < number && totguess < 6)
				printf("Number too small!\nTry again!\n");
			else if (guess > number && totguess < 6)
				printf("Number too big!\nTry again!");
			else if (totguess > 5)
				printf("Too many guess: you lose!\n");
			else printf("You win!\nDo you wanna play again?");

		} while (guess != number && totguess < 6);

		printf("Do you wanna play again?\n");
		scanf(" %c", &answer);

} while (answer == 'y');

	return 0;
}