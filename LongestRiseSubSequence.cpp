#include <bits/stdc++.h>
using namespace std;

int dp[1000][1000];
int pre[1000][1000];

int main()
{
    long long M,N;

    cin >> M;
    vector<long long> A(M+1);
    for (int i = 1; i < M+1; i++)
    {
        cin >> A[i];
    }
    
    cin >> N;
    vector<long long> B(N+1);
    for (int i = 1; i < N+1; i++)
    {
        cin >> B[i];
    }

    for (int i = 1; i < M+1; i++)
    {
        int max_val = 0;
        int max_ele = 0;
        for (int j = 1; j < N+1; j++)
        {
            dp[i][j] = dp[i-1][j];
            pre[i][j] = pre[i-1][j];

            if(A[i] == B[j])
            {
                dp[i][j] = max_val + 1;
                pre[i][j] = max_ele;
            }

            if(A[i] > B[j] && dp[i-1][j] > max_val)
            {
                max_val = dp[i-1][j];
                max_ele = j;
            }
            
        }
    }
    
    int ans = 0;
    int last_j = 0;
    for (int j = 0; j < N+1; j++)
    {
        if (dp[M][j] > ans)
        {
            ans = dp[M][j];
            last_j = j;
        }
    }
    
    cout << ans << "\n";

    if (ans > 0)
    {
        vector<long long> res;
        int cur_i = M;
        int cur_j = last_j;

        while (cur_j != 0)
        {
            res.push_back(B[cur_j]);
            int temp = pre[cur_i][cur_j];

            while (cur_i > 0 && dp[cur_i][cur_j] == dp[cur_i-1][cur_j])
            {
                cur_i--;
            }
            
            cur_i--;
            cur_j = temp;
        }
        
        for (int k = res.size()-1; k >= 0; k--)
        {
            cout << res[k] << " ";
        }
        cout << endl;
    }
    else
    {
        cout << endl;
    }

    return 0;
}