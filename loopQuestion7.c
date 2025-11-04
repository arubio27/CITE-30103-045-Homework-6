#include <stdio.h>
#include <string.h>

int main() {
	char correct[20] = "correct_password", password[20];
	int result;
	do {
		printf("Enter password: ");
		scanf("%s", password);
		result = strcmp(correct, password);

		if (result != 0) {
			printf("Incorrect password.\n");
		}
	} while (result != 0);

	printf("Access granted!\n");

	return 0;

}
