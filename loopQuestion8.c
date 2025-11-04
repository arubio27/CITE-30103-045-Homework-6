#include <stdio.h>

int main() {
	int num, digit, i, sum = 0, a = 0, digits[10];
	
	printf("Please enter a integer to calculate the sum of the squares of the digits: \n");
	scanf("%d", &num);

	while (num != 0) {
		digit = num % 10;
		digits[a] = digit;
		a++;
		sum += (digit * digit);
		num /= 10;
	}

	printf("The sum of the squares of the digits is %d", sum);
	i = (a - 1);
	while (i >= 0) {
		if (i == 0) {
			printf("%d*%d).\n", digits[i], digits[i]);
			i--;
		} else if (i == (a - 1)) {
			printf("(%d*%d + ", digits[i], digits[i]);
			i--;
		} else {
			printf("%d*%d + ", digits[i], digits[i]);
			i--;
		}
	}
	return 0;
}
