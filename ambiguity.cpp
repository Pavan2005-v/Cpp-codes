#include<iostream>
using namespace std;
class A
{
    public:
        void show()
        {
            cout<<"Show from class A"<<endl;
        }
};
class B
{
    public:
        void show()
        {
            cout<<"Show from class B"<<endl;
        }
};
class C:virtual public A,virtual public B
{
    public:
        void demo()
        {
            cout<<"Demo function"<<endl;
        }
};
int main()
{
    C c;
    c.B::show();
    //c.A::show();
    return 0;
}