#include<stdio.h>
#include<math.h>
int main(){
	int n,sum=0,temp,last;
	scanf("%d",&n);
	temp=n;
	while(temp>0){
		last=temp%10;
		temp/=10;
		sum+=pow(last,3);
	}
	if(sum==n){
		printf("ARMSTRONG NUMBER");
	}
	else{
		printf("NOT AN ARMSTRONG NUMBER");
	}
	return 0;
}

