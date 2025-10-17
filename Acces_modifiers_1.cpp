#include<iostream>
#include<string>
using namespace std;
class student{
	private:
		string name;
		int age;
	public:
		void set(string n,int a){
			name=n;
			age=a;
		}
		void input(){
			cout<<"Enter Name: "<<endl;
			getline(cin,name);
			cout<<"Enter age: "<<endl;
			cin>>age;
		}
		
		void display(){
			cout<<"Name: "<<name<<endl;
			cout<<"Age: "<<age<<endl;
		}
};
int main(){
	student s;
	s.input();
	s.display();
	return 0;
}
