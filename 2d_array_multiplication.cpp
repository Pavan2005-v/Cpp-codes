#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the no of rows: "<<endl;
	cin>>n;
	int m;
	cout<<"Enter the no of columns: "<<endl;
	cin>>m;
	cout<<"Enter the elments in the 2D matrix: "<<endl;
	int arr1[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr1[i][j];
		}
	}
	int a;
	cout<<"Enter no of rows (2nd matrix): "<<endl;
	cin>>a;
	int b;
	cout<<"Enter the no of columns (2nd matrix): "<<endl;
	cin>>b;
	int arr2[a][b];
	cout<<"Enter elements in the 2nd array: "<<endl;
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			cin>>arr2[i][j];
		}
	}
	int result[n][b]={0};
	for(int i=0;i<n;i++){
		for(int j=0;j<b;j++){
			for(int k=0;k<m;k++){
				result[i][j]+=arr1[i][k]*arr2[k][j];
			}
		}
	}
	cout<<"The answer is: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<b;j++){
			cout<<result[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
	
}
