#include <stdio.h>

int main() {
	int factorial, i, result = 1;

	printf("Please enter positive integer for it's factorial: \n");
	scanf("%d", &factorial);

	for (i = 1; i <= factorial; i++) {
		result *= i;
	}

	printf("The factorial of %d is %d.\n", factorial, result);

	return 0;
}
