#include <stdio.h>
void main() {
	int i=0, n=0, sum=0, nsum=0, arr[10];
	scanf("%d", &n);
	for(i=0; i<n; i++){
		scanf("%d", &arr[i]);
		if(arr[i]>0){
			sum += arr[i];
		}
		else{nsum+=arr[i];}
	}
	printf("%d\n", sum);
	printf("%d\n", nsum);
}
