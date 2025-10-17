//#include<iostream>
//using namespace std;
//int main(){
//	int m,n,count=0;
//	cout<<"Enter no of rows you wanted to enter: "<<endl;
//	cin>>m;
//	cout<<"Enter no of columns you wanted to enter: "<<endl;
//	cin>>n;
//	int arr[m][n];
//	for(int i=0;i<m;i++){
//		for(int j=0;j<n;j++){
//			cout<<i+1<<"st row "<<j+1<<"st column element - ";
//			cin>>arr[i][j];
//		}
//	}
//	for(int i=0;i<m;i++){
//		for(int j=0;j<n;j++){
//			count++;
//			cout<<"Element "<<count<<" = ";
//			cout<<arr[i][j];
//		}
//	}
//	return 0;
//	
//}
#include<iostream>
using namespace std;
int main(){
	int arr[3][3]={
	{1,2,3},
	{4,5,6},
	{7,8,9}
	
	};
	cout<<arr[2][1];
//	for(int i=0;i<3;i++){
//		for(int j=0;j<3;j++){
//			cout<<arr[2][1];
//		}
//	}
	return 0;
}
