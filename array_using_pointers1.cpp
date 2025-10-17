#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter size: ";
	cin>>n;
	int arr[n];
	cout<<"Enter elements: ";
	int *ptr=arr;
	for(int i=0;i<n;i++){
		cin>>*(ptr+i);
	}
	cout<<"Elements in the array: ";
	for(int i=0;i<n;i++){
		cout<<*(ptr+i)<<" ";
	}
	return 0;
}
