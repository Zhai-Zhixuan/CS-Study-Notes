//https://www.luogu.com.cn/problem/P1616
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t,m;
    cin >> t >> m;
    vector<int>time(m+1);
    vector<int>val(m+1);
    for(int i=0;i<m;i++){
        cin >> time[i] >> val[i];
    }
    //dp[i][j]=max(dp[i-1][j],dp[i][j-time[i]]+val[i]);
    vector<long long>dp(t+1);
    for(int i=0;i<m;i++){
        for(int j=time[i];j<=t;j++){
                dp[j]=max(dp[j],dp[j-time[i]]+val[i]);
        }
    }
    cout << dp[t] << endl;
}
