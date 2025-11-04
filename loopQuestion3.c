#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int random, guess;
	srand(time(NULL));

	random = rand() % 20 + 1;

	printf("Guess a number between 1 and 20: \n");

	do {
		printf("Guess: \n");
		scanf("%d", &guess);
		if (guess < random) {
			printf("Higher\n");
		} else if (guess > random) {
			printf("Lower\n");
		} else {
			printf("Correct\n");
		}
	} while (guess != random);

	return 0;
}
