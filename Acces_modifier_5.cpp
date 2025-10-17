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
		void set(string n,int s,int f){
			name=n;
			speed=s;
			fuel=f;
		}
		int getspeed(){
			return speed;
		}
		void display1(){
			cout<<"Bike name: "<<name<<endl;
			cout<<"Bike speed: "<<getspeed()<<endl;
			cout<<"Bike fuel: "<<fuel<<endl;
		}
};
class car:public vehicle{
	public:
		void display2(){
			cout<<"Car name: "<<name<<endl;
			cout<<"Car speed: "<<getspeed()<<endl;
			cout<<"Car fuel: "<<fuel<<endl;
		}
};
int main(){
	vehicle v;
	v.set("Duke",100,200);
	v.display1();
	car c;
	c.set("Jaguar",300,400);
	c.display2();
	return 0;
}
