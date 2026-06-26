 #include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    vector<int> v(n);
    vector<int> impar;
    vector<int> par;

    if(n<4 && n!=1)
    {
        cout << "NO SOLUTION" << endl;
    }
    else if(n == 4)
    {
        cout << 2 << " " << 4 << " " << 1 << " " << 3; 
    }
    else
    {
        for(int i = 0; i < n; i++)
        {
            v[i] = i+1;
            if(v[i] % 2 == 0)
                par.push_back(v[i]);
            else
                impar.push_back(v[i]);
        }

        for(int i = 0; i < impar.size(); i++)
        {
            cout << impar[i] << " ";
        }
        
        for(int i = 0; i < par.size(); i++)
        {
            cout << par[i] << " ";
        }
    }
}