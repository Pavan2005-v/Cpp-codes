#include<iostream>
#include<string>
using namespace std;
class Student
{
    private:
        string name;
        int id;
    public:
        void getd()
        {
            cout<<"Enter student name: ";
            cin>>name;
            cout<<"Enter student id: ";
            cin>>id;
        }
        void display()
        {
            cout<<"Name: "<<name<<endl<<"ID: "<<id<<endl;
        }

};
int main()
{
    Student s[2];
    for(int i=0;i<2;i++)
    {
        s[i].getd();
        s[i].display();
    }
    return 0;
}