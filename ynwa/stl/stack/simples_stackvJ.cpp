#include <bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> s;

    string op;

    while(op != "exit")
    {
        cin >> op;

        if(op == "push")
        {
            int n;

            cin >> n;

            s.push(n);

            cout << "ok" << endl;
        }

        else if(op == "pop")
        {
            cout << s.top() << endl;
            s.pop();
        }

        else if(op == "back")
        {
            cout << s.top() << endl;
        }

        else if(op == "size")
        {
            cout << s.size() << endl;
        }

        else if(op == "clear")
        {
            while(!s.empty())
            {
                s.pop();
            }

            cout << "ok" << endl;
        }

        else
        {
            cout << "bye" << endl;
        }
    }
    
}

