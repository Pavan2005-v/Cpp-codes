#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the no of rows: "<<endl;
	cin>>n;
	int m;
	cout<<"Enter the no of columns: "<<endl;
	cin>>m;
	int arr[n][m];
	cout<<"Enter the elements in the 2d array: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr[i][j];
		}
	}
	cout<<"The array includes the following elements: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout<<arr[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
