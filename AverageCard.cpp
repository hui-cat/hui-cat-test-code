#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> cards(n);
    for (int i = 0; i < n; i++)
    {
        cin >> cards[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += cards[i];
    }
    
    int averagecard = sum / n;
    for (int i = 0; i < n; i++)
    {
        cards[i] -= averagecard;
    }

    int totalOp = 0;
    for (int i = 0; i < n-1; i++)
    {
        if (cards[i] == 0)
        {
            continue;
        }
        else
        {
            cards[i+1] += cards[i];
            totalOp++;
        }
    }
    cout << totalOp << endl;
    return 0;
}