#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<string, int> x, pair<string, int> y)
{
    if (x.second > y.second)
    {
        return true;
    }
    else if (x.second == y.second)
    {
        if (x.first < y.first)
            return true;
        else
            return false;
    }
    else
        return false;
}

int main()
{
    int n;
    cin >> n;
    vector<pair<string, int>> vec(n);
    for (auto &it : vec)
        cin >> it.first >> it.second;
    sort(vec.begin(), vec.end(), cmp);
    for (auto it : vec)
        cout << it.first << ' ' << it.second << endl;

    return 0;
}