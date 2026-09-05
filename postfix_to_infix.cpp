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
        if (isalpha(exp[i]))
        {
            string temp = "";
            temp += exp[i];
            st.push(temp);
        }
        else
        {
            string ex1, ex2, exp3;
            ex2 = st.top();
            st.pop();
            ex1 = st.top();
            st.pop();
            exp3 = '(' + ex1 + exp[i] + ex2 + ')';
            st.push(exp3);
        }
    }
    cout << st.top();
}