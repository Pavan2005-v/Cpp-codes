#include<iostream>
using namespace std;
class rect{
	public:
		int l,b;
		int calc(){
			return l*b;
		}
};
int main(){
	rect r;
	r.l=5;
	r.b=4;
	cout<<"Area of the given rectangle is "<<r.calc();
	return 0;
}
