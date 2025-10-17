#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> a[2];
    for(int i=0;i<2;i++)
    {
        int n;
        cin>>n;
        for(int j=0;j<n;j++)
        {
            int x;
            cin>>x;
            a[i].push_back(x);
        }
    }
    for(int i=0;i<2;i++)
    {
        cout<<"Vector "<<i+1<<" elements: ";
        for(int j=0;j<a[i].size();j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}