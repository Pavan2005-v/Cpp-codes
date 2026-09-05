#include <bits/stdc++.h>
using namespace std;
int main()
{
    string exp;
    cout << "Enter expression: ";
    cin >> exp;
    int n = exp.length();
    stack<string> st;
    for (int i = n - 1; i >= 0; i--)
    {
        if (isalpha(exp[i]))
        {
            string temp = "";
            temp += exp[i];
            st.push(temp);
        }
        else
        {
            string ex1;
            ex1 = '(';
            ex1 += st.top();
            st.pop();
            ex1 += exp[i];
            ex1 += st.top();
            st.pop();
            ex1 += ')';
            st.push(ex1);
        }
    }
    cout << st.top();
}