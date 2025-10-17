#include<stdio.h>
int main(){
	int a,b;
	printf("Enter the starting number: ");
	scanf("%d",&a);
	printf("Enter the ending number: ");
	scanf("%d",&b);
	for(int i=0;i<a;i++){
		printf("%d\n",a++);
		if(a==b){
			break;
		}
	}
	printf("%d",b);
return 0;}
