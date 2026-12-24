#include <stdio.h>

int strlength( char s1[50]);
void strconc( char s1[50], char s2[50]);
void strcomp( char s1[50], char s2[50]);

int main() {
	char s1[50], s2[50];
	int l1, l2;
	printf("FIRST STRING: \n");
	scanf("%s", &s1);
	printf("SECOND STRING: \n");
	scanf("%s", &s2);
	l1=strlength(s1);
	l2=strlength(s2);
	printf("length of first string: %d\n", l1);
	printf("length of second string: %d\n", l2);
	strconc(s1,s2);
	strcomp(s1,s2);
	return 0;}
	
	int strlength( char s1[50]){
		int i;
		for(i=0; i<50; i++){
			if (s1[i]== '\0'){
				break;}}
		return i;}
	
	void strconc( char s1[50], char s2[50]){
		char s3[100];
		int i,j;
		for(i=0; i<50; i++){
			if (s1[i]=='\0'){
				break;}
			else {
			    s3[i]=s1[i];}}
		for(j=0; j<50; j++){
			if (s2[j]=='\0'){
				break;}
			else {
			    s3[i+j]=s2[j];}}
		s3[i+j]='\0';
		printf("%s", s3);
	}
	
	void strcomp( char s1[50], char s2[50]){
		int i=0;
		while (s1[i]==s2[i] && s1[i]!=0){
			i++;}
		if (s1[i]==s2[i]){
			printf("\nstrings are exactly same!!");}
		else{
			printf("\nstrings are diffrent!!");}}
	









