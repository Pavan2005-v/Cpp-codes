#include<iostream>
using namespace std;
int main(){
	int n,m;
	cout<<"Enter the no of rows and columns in 1st matrix: "<<endl;
	cin>>n>>m;
	int arr1[n][m];
	cout<<"Enter the elements in the 1st matrix: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr1[i][j];
		}
	}
	int a,b;
	cout<<"Enter the no of rows and columns in 2st matrix: "<<endl;
	cin>>a>>b;
	int arr2[a][b];
	cout<<"Enter the elements in the 2nd matrix: "<<endl;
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
