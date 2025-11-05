#include <stdio.h>

int main() {
	int choice;
	double bal = 1000, depwit;
	
	printf("Welcome to the ATM!\n");
	printf("1. Check Balance\n");
	printf("2. Deposit\n");
	printf("3. Withdraw\n");
	printf("4. Exit\n");
	do {
		printf("Enter your choice: ");
		scanf("%d", &choice);

		switch (choice) {
			case 1:
				printf("Your balance is $%.2lf.\n", bal);
				break;
			case 2:
				printf("Enter deposit amount: ");
				scanf("%lf", &depwit);
				bal += depwit;
				printf("Deposit successful. Your new balance is $%.2lf.\n", bal);
				break;
			case 3:
				printf("Enter withdraw amount: ");
				scanf("%lf", &depwit);
				bal -= depwit;
				printf("Withdraw successful. Your new balance is $%.2lf.\n", bal);
				break;
			case 4: 
				printf("Thank you for using the ATM!\n");
				break;
		}
	} while (choice != 4);
	return 0;
}
