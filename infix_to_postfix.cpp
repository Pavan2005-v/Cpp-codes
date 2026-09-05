#include <bits/stdc++.h>
using namespace std;
int priority(char c)
{
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}
int main()
{
    string exp, ans = "";
    cout << "Enter the expression: ";
    cin >> exp;
    int n = exp.length();
    stack<char> st;
    for (int i = 0; i < n; i++)
    {
        if (isalpha(exp[i]) || isdigit(exp[i]))
        {
            ans += exp[i];
        }
        else
        {
            if (st.empty())
            {
                st.push(exp[i]);
            }
            else
            {
                if (exp[i] == '(')
                {
                    st.push(exp[i]);
                }
                else if (exp[i] == ')')
                {
                    while (st.top() != '(')
                    {
                        ans += st.top();
                        st.pop();
                    }
                    st.pop();
                }
                else
                {
                    while (!st.empty() && priority(st.top()) >= priority(exp[i]))
                    {
                        ans += st.top();
                        st.pop();
                    }
                    st.push(exp[i]);
                }
            }
        }
    }
    while (!st.empty())
    {
        ans += st.top();
        st.pop();
    }
    cout << ans;
}