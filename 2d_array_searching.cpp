#include<iostream>
using namespace std;
int main(){
	int n,m;
	cout<<"Enter the no of rows and columns in the matrix: "<<endl;
	cin>>n>>m;
	int arr[n][m];
	cout<<"Enter the elements in the matrix: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr[i][j];
		}
	}
	int a;
	cout<<"Enter the element you wanted search: "<<endl;
	cin>>a;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(arr[i][j]==a){
				cout<<"Present"<<endl;
			if(arr[i][j]!=a){
				cout<<"Not present"<<endl;
			}
			
		}
	} 
	}
	return 0;}
