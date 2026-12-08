#include <stdio.h>
#include <math.h>
void main() {
	double a, b, c;
	double discriminant, realPart, imagPart, root1, root2;
   // Read input coefficients
	printf("Enter coefficients a, b and c: ");
	scanf("%lf %lf %lf", &a, &b, &c);
   // Calculate the discriminant
	discriminant = b * b - 4 * a * c;
	// Condition for real and distinct roots
	if (discriminant > 0) {
		root1 = (-b + sqrt(discriminant)) / (2 * a);
		root2 = (-b - sqrt(discriminant)) / (2 * a);
		printf("root1 = %.2f and root2 = %.2f\n", root1, root2);
}
	// Condition for real and equal roots
	else if (discriminant == 0) {
		root1 = root2 = -b / (2 * a);
		printf("root1 = root2 = %.2f\n", root1);
	}
	// Condition for complex/imaginary roots
	else {
		realPart = -b / (2 * a);
		imagPart = sqrt(-discriminant) / (2 * a);
	// Handle negative zero formatting like -0.00
		if (realPart == -0.0) {
			realPart = 0.0;
		}
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", realPart, imagPart, realPart, imagPart);
	}
}




