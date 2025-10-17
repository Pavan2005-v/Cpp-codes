#include<iostream>
using namespace std;
double cir(int r){
	int ar=3.14*r*r;
	return ar;
}
double rec(int l,int b){
	int ar=l*b;
	return ar;
}
double tri(int b,int h){
	int ar=0.5*b*h;
	return ar;
}
int main(){
	cout<<"===Choose below==="<<endl;
	cout<<"1.Calculate Area of circle"<<endl<<"2.Calculate Area of rectangle"<<endl<<"3.Calculate Area of triangle"<<endl;
	cout<<"Enter your choice(1-3): "<<endl;
	int a;
	cin>>a;
	if(a==1){
		int r;
		cout<<"Enter the radius of the circle: "<<endl;
		cin>>r;
		int re=cir(r);
		cout<<"The area of the given circle is "<<re<<endl;
	}
	else if(a==2){
		int l,b;
		cout<<"Enter the length of the rectangle: "<<endl;
		cin>>l;
		cout<<"Enter the breadth of the rectangle: "<<endl;
		cin>>b;
		int ro=rec(l,b);
		cout<<"The area of the given rectangle is "<<ro<<endl;
	}
	else if(a==3){
		int b,h;
		cout<<"Enter the length of the base of the triangle: "<<endl;
		cin>>b;
		cout<<"Enter the heigth of the triangle: "<<endl;
		cin>>h;
		int ri=tri(b,h);
		cout<<"The area of the given triangle is "<<ri<<endl;
	}
	else{
		cout<<"Invalid choice!!"<<endl;
	}
	return 0;
}
