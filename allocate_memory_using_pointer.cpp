#include<iostream>
using namespace std;
int* getpointer(){
	int *ptr1=new int(100);
	return ptr1;
}
int main(){
	int *ptr=getpointer();
	cout<<*ptr<<endl;
	return 0;
}
