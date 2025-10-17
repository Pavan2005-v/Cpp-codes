#include<stdio.h>
int main(){
	char r[100];
	char l;
	printf("Enter an array: \n");
	fgets(r,sizeof(r),stdin);
	for(int i=0;r[i]!='\0';i++){
		l=r[6];
	}
	printf("The seventh letter in %s is %c",r,l);
	
	return 0;}
