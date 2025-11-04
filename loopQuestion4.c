#include <stdio.h>

int fibonacci(int n) {
	if (n == 0) return 0;
	if (n == 1) return 1;
	return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
	int n, i = 0;
	
	printf("Please enter a positive integer n to get a fibonacci sequence: \n");
	scanf("%d", &n);

	while (i < n) {
		if (i == (n - 1)) {
			printf("%d\n", fibonacci(i));
			i++;
		} else {
			printf("%d ", fibonacci(i));
			i++;
		}
	}
	return 0;
}
