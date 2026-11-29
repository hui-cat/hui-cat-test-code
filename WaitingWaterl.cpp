#include <bits/stdc++.h>
using namespace std;

bool isInserted[10000] = {false};

int FindNoRepeat(const vector<int> &vec, int target, int n)
{
    for (int i = 0; i < n; i++)
    {
        if(vec[i] == target && !isInserted[i])
        {
            isInserted[i] = true;
            return i;
        }
    }
    
    return -1;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> Time(n);
    vector<int> TimeCpy(n);
    vector<int> ans(n);

    for (int i = 0; i < n; i++)
    {
        cin >> Time[i];
    }
    copy(Time.begin(), Time.end(), TimeCpy.begin());
    
    for (int i = 0; i < n; i++)
    {
        auto it = min_element(TimeCpy.begin(),TimeCpy.end());
        ans[i] = FindNoRepeat(Time, *it, n);
        TimeCpy.erase(it);
    }

    int totalWaiting=0;
    for (int i = 0; i < n; i++)
    {
        totalWaiting += Time[ans[i]] * (n-1-i);
        cout << ans[i]+1 << (i==n-1 ? "" : " ");
    }
    cout << endl;

    cout << fixed << setprecision(2) << static_cast<double>(totalWaiting) / static_cast<double>(n);
    return 0;
}