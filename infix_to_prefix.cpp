#include <bits/stdc++.h>
using namespace std;
// 1) This includes converting a infix expression into aprefix expression
// 2)We reverse the given expression first.
// 3)There will be a special case for ^ operator which is that no two ^ operators must
// in the stack. So there is a special condition written for it to handle
//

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
void rev(string &s)
{
    int n = s.length();
    for (int i = 0; i < n / 2; i++)
    {
        swap(s[i], s[n - i - 1]);
    }
}
int main()
{
    string exp, ans = "";
    cout << "Enter expression: ";
    cin >> exp;
    int n = exp.length();
    rev(exp);
    for (int i = 0; i < n; i++)
    {
        if (exp[i] == '(')
            exp[i] = ')';
        else if (exp[i] == ')')
            exp[i] = '(';
    }
    // cout << exp << endl;
    stack<char> st;
    for (int i = 0; i < n; i++)
    {
        if (isalpha(exp[i]) || isdigit(exp[i]))
        {
            ans += exp[i];
        }
        else
        {
            if (st.empty() || exp[i] == '(')
            {
                st.push(exp[i]);
            }
            else if (exp[i] == ')')
            {
                while (!st.empty() && st.top() != '(')
                {
                    ans += st.top();
                    st.pop();
                }
                st.pop();
            }
            else
            {
                if (exp[i] == '^')
                {
                    while (!st.empty() && priority(st.top()) <= priority(exp[i]))
                    {
                        ans += st.top();
                        st.pop();
                    }
                }
                else
                {
                    while (!st.empty() && priority(st.top()) > priority(exp[i]))
                    {
                        ans += st.top();
                        st.pop();
                    }
                }
                st.push(exp[i]);
            }
        }
    }
    while (!st.empty())
    {
        ans += st.top();
        st.pop();
    }
    rev(ans);
    cout << ans;
}