#include <stdio.h>
int main() {
	int high, low, a[10], n, target, mid, i, found=0;
	printf("enter the number of elements: \n");
	scanf("%d", &n);
	printf("Enter the elements in ascending order: \n");
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);}
	printf("Enter the element you wanna find: \n");
	scanf("%d", &target);
	high=n-1 ;
	low=0 ;
	while (low<=high){
	  mid=(high+low)/2;
	  if (target>a[mid]) {
		  low=mid+1;}
	  else if (target<a[mid]){
	      high=mid-1;}
	  else if (target==a[mid]){
	      found=1;
		  printf("the index of required target is: %d", mid);
		  break;}}
	if (found==0){
		printf("Target not found!!");}
	return 0;
}