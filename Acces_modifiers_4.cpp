#include<iostream>
#include<string>
using namespace std;
class vehicle{
	protected:
		int fuel;
	private:
		int speed;
	public:
		string name;
		void set(int f,int s,string n){
			fuel=f;
			speed=s;
			name=n;
		}
		int getspeed(){
			return speed;
		}
		void input(){
			cout<<"Enter vehicle name: "<<endl;
			getline(cin,name);
			cout<<"Enter vehicle speed: "<<endl;
			cin>>speed;
			cout<<"Enter vehicle fuel capacity: "<<endl;
			cin>>fuel;
		}
};
class car:public vehicle{
	public:
		void details(){
			input();
			cout<<"Vehicle name: "<<name<<endl;
			cout<<"Vehicle speed: "<<getspeed()<<endl;
			cout<<"Vehicle fuel capacity: "<<fuel<<endl;
		}
};
int main(){
	car c;
	c.details();
	return 0;
}
