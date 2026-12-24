#include <stdio.h>
void main() {
	float a[10], sum=0, mean;
	int n, i;
	printf("enter the no of elements: \n");
	scanf("%f", &n);
	printf("enter array elements: \n");
	for(i=0; i<n; i++){
		scanf("%f", &a[i]);}
	for(i=0; i<n; i++){
		sum=sum+a[i];}
	mean=sum/n ;
	printf("sum: %f\n", sum);
	printf("mean: %f\n", mean);
}