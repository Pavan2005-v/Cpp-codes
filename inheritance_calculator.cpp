#include<iostream>
#include<cmath>
using namespace std;
class Simple_calc
{
    protected:
        int a,b;
        char op1;
    public:
        void get_values1()
        {
            cout<<"Enter num1: ";
            cin>>a;
            cout<<"Enter num2: ";
            cin>>b;
            cout<<"Enter operation to be performed: ";
            cin>>op1;
        }
        void simple_calculate()
        {
            if(op1=='+')cout<<"Sum: "<<a+b<<endl;
            else if(op1=='-')cout<<"Difference: "<<a-b<<endl;
            else if(op1=='*')cout<<"Product: "<<a*b<<endl;
            else if(op1=='/')cout<<"Quotient: "<<a/b<<endl;
        }
};
class Scientific_calc
{
    protected:
        int a,b;
        string op2;
    public:
        void get_values2()
        {
            cout<<"Enter operation: ";
            cin>>op2;
            if(op2=="pow")
            {
                cout<<"Enter num1: ";
                cin>>a;
                cout<<"Enter num2: ";
                cin>>b;
            }
            else if(op2=="sqrt")
            {
                cout<<"Enter num1: ";
                cin>>a;
            }
            else if(op2=="log")
            {
                cout<<"Enter num1: ";
                cin>>a;
            }
        }
        void scientific_calculate()
        {
            if(op2=="pow")
            {
                cout<<a<<" to the power of "<<b<<" is "<<pow(a,b)<<endl;
            }
            else if(op2=="sqrt")
            {
                cout<<"Square root of "<<a<<": "<<sqrt(a)<<endl;
            }
            else if(op2=="log")
            {
                cout<<"Log of "<<a<<": "<<log(a)<<endl;
            }
        }
};
class hybrid_calc:public Simple_calc,public Scientific_calc
{
    public:
        void display_s()
        {
            get_values1();
            get_values2();
            cout<<"Simple Calculator answer: "<<endl;
            simple_calculate();
            cout<<"Scientific Calculator answer: "<<endl;
            scientific_calculate();
        }
};
int main()
{
    hybrid_calc h;
    h.display_s();
    return 0;
}