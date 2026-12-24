#include <stdio.h>
#include <string.h>
struct student {
	int rollno;
	float marks;
	char name[20];};
int main(){
	int i, n;
	float sum=0,average=0 ;
	printf("Enter the no of students: \n");
	scanf("%d", &n);
	struct student s[10];
    for (i=0; i<n; i++){
    	printf("enter student name: \n");
    	scanf("%s", &s[i].name);
    	printf("enter roll no.: \n");
    	scanf("%d", &s[i].rollno);
    	printf("enter marks: \n");
    	scanf("%f", &s[i].marks);}
    	
    printf("......STUDENT DETAILS.....\n");
    printf("\nNAME\t\tROLLNO\t\tMARKS\n");
    for(i=0; i<n ;i++){
    	printf("\n%s\t\t%d\t\t%f\n", s[i].name,s[i].rollno,s[i].marks);}
	for(i=0; i<n ;i++){
		sum=sum+s[i].marks;}
	average=sum/n;
	printf("\nAVERAGE= %f\n", average);
	for(i=0; i<n ;i++){
		if (s[i].marks>average){
			printf("%s has scored more than class average\n", s[i].name);}
	    else{
	    	printf("%s has scored less than class average\n", s[i].name);}}
}