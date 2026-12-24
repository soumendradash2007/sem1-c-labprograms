#include <stdio.h>
#include <math.h>
int main() {
	float a[10], sum=0, mean, variance, sd;
	int n, i;
	printf("enter the no of elements: \n");
	scanf("%d", &n);
	printf("enter array elements: \n");
	for(i=0; i<n; i++){
		scanf("%f", &a[i]);}
	for(i=0; i<n; i++){
		sum=sum+a[i];}
	mean=sum/n ;
	printf("sum: %f\n", sum);
	printf("mean: %f\n", mean);
	variance=0;
	for(i=0; i<n ; i++){
		variance= variance+ pow((a[i]-mean),2)/n ;}
	sd=sqrt(variance);
	printf("standard deviation: %f", sd);
	return 0;
}