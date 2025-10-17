#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int a;
	cout<<"Enter two numbers: ";
	cin>>a;
	int temp=a;
	int count=0;
	while(temp>0){
		temp/=10;
		count++;
	}
	temp=a;
	int sum=0;
	while(temp>0){
		int k=temp%10;
		sum+=pow(k,count);
		temp/=10;
	}
	if(sum==a){
		cout<<"ARMSTRONG NUMBER";
	}
	else{
		cout<<"NOT AN ARMSTRONG NUMBER";
	}
	return 0;
}
