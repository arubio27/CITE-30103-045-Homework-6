#include <stdio.h>

int main() {
	int n, og, reverse = 0;

	printf("Please enter an integer: \n");
	scanf("%d", &n);

	og = n;

	while (n != 0) {
		reverse = reverse * 10 + (n % 10);
		n = n / 10;
	}

	if (reverse == og) {
		printf("%d is a palindrome number.\n", og);
	} else {
		printf("%d is not a palindrome number.\n", og);
	}
	return 0;	
}
