#include <stdio.h>

int main() {
	int x, sum = 0;

	printf("Please enter a series of positives integers to find the sum of, end the program by entering a non-positive intger.\n");

	scanf("%d", &x);

	while (x > 0) {
		sum += x;
		scanf("%d", &x);
	}

	printf("The sum is: %d\n", sum);
	return 0;
}
