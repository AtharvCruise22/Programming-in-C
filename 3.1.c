#include <stdio.h>
#include <math.h>
void main() {
int i, n;
float arr[10];
float sum = 0, Mean, Variance = 0, Deviation;
	printf("Enter the number of values: ");
	scanf("%d", &n);
	printf("Enter values : ");
	for(i=0; i<n; i++)
		{
		scanf("%f", &arr[i]);
		sum=sum+arr[i];
		}
	Mean=sum/n;
	printf("Mean = %.2f\n", Mean);
	for (i=0; i<n; i++) {
		Variance += (arr[i] - Mean)*(arr[i] - Mean)/n;
	}
	{
	printf("Variance = %.2f\n", Variance); }
	
Deviation = sqrt(Variance); {
	printf("Deviation = %.2f\n", Deviation); }
}
