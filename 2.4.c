#include <stdio.h>
int main() {
	int month;
	// Prompt user for input
	printf("Enter month number: ");
	scanf("%d", &month);
    // Determine the number of days using a switch statement
	switch(month) {
	// Months with 31 days
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
		printf("31 days\n");
		break;
	// Months with 30 days
		case 4:
		case 6:
		case 9:
		case 11:
		printf("30 days\n");
		break;
	// February
		case 2:
		printf("28 or 29 days\n");
		break;
	// Invalid month numbers
		default:
		printf("Invalid month number\n");
		break;
	}
}


