#include<stdio.h>
int main(){
	int l,b;
	printf("Enter the length of the rectangle: ");
	scanf("%d",&l);
	printf("Enter the breadth of the rectangle: ");
	scanf("%d",&b);
	printf("The area of the rectangle is %d\n",l*b);
	printf("The perimeter of the rectangle is %d",2*(l+b));
	return 0;
	
}
