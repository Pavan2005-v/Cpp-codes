#include<iostream>
#include<string>
using namespace std;
class animal{
	protected:
		string name;
	public:
		void set(string n){
			name=n;
		}
		void input(){
			cout<<"Enter animal name: "<<endl;
			getline(cin,name);
		}
};
class dog:public animal{
	public:
		void details(){
			input();
			cout<<"Animal name: "<<name;
	}
};
int main(){
	dog a;
	a.details();
	return 0;
}
