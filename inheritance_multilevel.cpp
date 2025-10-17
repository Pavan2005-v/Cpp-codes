#include<iostream>
using namespace std;
class Animal
{
    public:
        void animal()
        {
            cout<<"I am an animal"<<endl;
        }
};
class Mammal:public Animal
{
    public:
        void mammal()
        {
            cout<<"I am an Mammal"<<endl;
        }
};
class Dog:public Mammal
{
    public:
        void dog()
        {
            cout<<"I am a Dog"<<endl;
        }
};
int main()
{
    Dog d;
    d.dog();
    d.mammal();
    d.animal();
    return 0;
}