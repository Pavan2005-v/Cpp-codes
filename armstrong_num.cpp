#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter range of numbers: ";
    cin>>n>>m;
    // int l=0;
    // int temp=n;
    // while(temp>0)
    // {
    //     l++;
    //     temp/=10;
    // }
    // int d=n;
    // int c=0;
    // while(n>0)
    // {
    //     int k=n%10;
    //     int p=1;
    //     for(int i=0;i<l;i++)
    //     {
    //         p*=k;
    //     }
    //     c+=p;
    //     n/=10;
    // }
    // cout<<c<<endl;
    // if(d==c)
    // {
    //     cout<<"Armstrong Number";
    // }
    // else
    // {
    //     cout<<"Not";
    // }
    // return 0;
    for(int i=n;i<=m;i++)
    {
        int l=0;
        int temp=i;
        while(temp>0)
        {
            l++;
            temp/=10;
        }
        temp=i;
        int c=0;
        while(temp>0)
        { 
            c+=pow(temp%10,l);
            temp/=10;
        }
        if(i==c)
        {
            cout<<i<<" ";
        }
    }
    return 0;
}