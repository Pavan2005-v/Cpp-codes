#include<iostream>
using namespace std;
int main(){
	int arr[5]={1,2,3,4,5};
	int index;
	cout<<"Enter index(0 - 4): ";
	cin>>index;
	try{
		if(index<0){
			throw"Index must be a positive integer";
		}
		else if(index>=5){
			throw index;
		}
		else{
			cout<<"Element at "<<index<<" is "<<arr[index]<<endl;
		}
	}
	catch(const char* msng){
		cout<<"Exception: "<<msng<<endl;
	}
	catch(int index){
		cout<<"Invalid input ("<<index<<")"<<endl;
	}
	return 0;
}
