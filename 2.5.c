#include <stdio.h>
int main() {
	int n, sum = 0, temp;
	if (scanf("%d", &n) !=1) {
		printf("Invalid input\n");
	}
	if (n >= 10000 && n <= 99999){
		temp = n;
		while (temp > 0){
			sum += temp % 10;
			temp /= 10;
		}
printf("%d\n", sum);
	}else {
		printf("Invalid input\n");
}
	return 0;
}
