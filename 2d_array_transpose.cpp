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
	cout<<"Enter the 2d array: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr[i][j];
		}
	}
	int arr1[m][n];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			arr1[i][j]=arr[j][i];
		}
	}
	cout<<"The array after transposing is: "<<endl;
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cout<<arr1[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
	
}
