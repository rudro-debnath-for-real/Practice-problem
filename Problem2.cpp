#include <bits/stdc++.h>
using namespace std;
#define optimize()                \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);

int main()
{
    optimize();
    int n;
    cin >> n;
    vector<pair<int, int>> vec(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i].first;
        vec[i].second = i+1;
    }
    sort(vec.begin(), vec.end());
    for (auto &it : vec)
        cout << it.first << ' ' << it.second << endl;

    return 0;
}