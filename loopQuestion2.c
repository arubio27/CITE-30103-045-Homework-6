#include <stdio.h>

int main() {
	int num, x;

	printf("Please enter the positive integer you want the multiplication table(1-10) for: \n");
	scanf("%d", &num);
	
	if (num > 0) {
		for (x = 1; x <= 10; x++) {
			printf("%d * %d = %d\n", num, x, (num * x));
		}
	}

	else {
		printf("Positive integer was not entered.\n");
	}
	return 0;
}
