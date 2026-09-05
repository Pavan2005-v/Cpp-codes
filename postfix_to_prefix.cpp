#include <bits/stdc++.h>
using namespace std;
int main()
{
    string exp;
    cout << "Enter expression: ";
    cin >> exp;
    int n = exp.length();
    stack<string> st;
    for (int i = 0; i < n; i++)
    {
        string temp = "";
        temp += exp[i];
        if (isalpha(exp[i]))
        {
            st.push(temp);
        }
        else
        {
            string ex1, ex2;
            ex2 = st.top();
            st.pop();
            ex1 = st.top();
            st.pop();
            st.push(exp[i] + ex1 + ex2);
        }
    }
    cout << st.top();
}