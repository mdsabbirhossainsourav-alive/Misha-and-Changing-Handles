#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin >> q;
    map<string, string> ans,has; 
    for (int i=0; i<q; i++)
    {
        string a,b;
        cin >> a >> b;
        if (has.count(a))
        {
            string str = has[a];
            ans[str] = b;
            has.erase(a);
            has[b] = str;
        }
        else
        {
            ans[a] = b;
            has[b] = a;
        }
    }
    cout << has.size() << endl;
    for (auto &h : has)
    {
        cout << h.second << " " << h.first << endl;
    }
    return 0;
}