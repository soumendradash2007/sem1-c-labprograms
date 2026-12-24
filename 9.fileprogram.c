#include <stdio.h>

int main() {
	FILE *source , *target ;
	char sourcepath[100], targetpath[100];
	char ch;
	printf("enter the source file path: \n");
	scanf("%s", &sourcepath);
	
	printf("enter the target file path: \n");
	scanf("%s", &targetpath);
	
	source= fopen( sourcepath,"r");
	target= fopen( targetpath, "w");
	if (source== NULL){
		printf("unable to open source file");}
	if (target== NULL){
		printf("unable to open target file");
		fclose(source);
		return 1;}
	
	while ((ch=fgetc(source))!=EOF){
		fputc(ch, target);
	}
	
	printf("File copied successfully!!\n");
	fclose(source);
	fclose(target);
	return 0;
	
}