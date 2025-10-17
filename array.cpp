#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the no student records you wanted to enter: "<<endl;
	cin>>n;
	int m[n];
	for(int i=0;i<n;i++){
		cout<<"Enter marks of student: "<<i+1<<endl;
		cin>>m[i];
	}
	for(int i=0;i<n;i++){
		cout<<"The marks of student "<<i+1<<" is "<<m[i]<<endl;
	}
	return 0;
}
