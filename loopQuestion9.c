#include <stdio.h>

int main() {
	int start, end, i, check = 0;

	printf("Enter start of range: \n");
	scanf("%d", &start);
	printf("Enter end of range: \n");
	scanf("%d", &end);

	for (start; start <= end; start++) {
		for (i = 2; i < start; i++) {
			if (start % i == 0) {
				check = 0;
				break;
			}
			check = 1;
		}
		if (start == end && check == 1) {
			printf("%d\n", start);
		} else if (check == 1) {
			printf("%d ", start);
		}
	}
	printf("\n");
	return 0;
}
