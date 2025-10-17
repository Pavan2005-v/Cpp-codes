#include<iostream>;
using namespace std;
int main(){
	int n,m,count=0;
	cout<<"Enter the no of rows and columns in the array: "<<endl;
	cin>>n>>m;
	int arr[n][m];
	cout<<"Enter the elements in the array: "<<endl;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr[i][j];
		}
			}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			count+=arr[i][j];
		}
	}
	cout<<"The sum of the elements in the given array is "<<count;
	return 0;}

