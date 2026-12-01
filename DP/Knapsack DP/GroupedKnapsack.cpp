//https://www.nowcoder.com/practice/f9c6f980eeec43ef85be20755ddbeaf4
#include <iostream>
#include <vector>
using namespace std;
vector<int>cost(61);
vector<int>val(61);
vector<int>fans(61);
vector<int>king(61);
vector<vector<int>>follows(61,vector<int>(2));
int m,n;
int backpack(vector<int>& dp){
    for(int i=1,fan1,fan2;i<=m;i++){
        if(king[i]){
            for(int j=n;j>=cost[i];j--){
                dp[j]=max(dp[j],dp[j-cost[i]]+val[i]);
                fan1=fans[i]>=1?follows[i][0]:-1;
                fan2=fans[i]>=2?follows[i][1]:-1;
                if(fan1!=-1&&j-cost[i]-cost[fan1]>=0){
                    dp[j]=max(dp[j],dp[j-cost[i]-cost[fan1]]+val[i]+val[fan1]);
                }
                if(fan2!=-1&&j-cost[i]-cost[fan2]>=0){
                    dp[j]=max(dp[j],dp[j-cost[i]-cost[fan2]]+val[i]+val[fan2]);
                }
                if(fan1!=-1&&fan2!=-1&&j-cost[i]-cost[fan1]-cost[fan2]>=0){
                    dp[j]=max(dp[j],dp[j-cost[i]-cost[fan1]-cost[fan2]]+val[i]+val[fan1]+val[fan2]);
                }
            }
        }
    }
    return dp[n];
}
int main() {
    cin >> n >> m;
    for(int i=1;i<=m;i++){
        int v,w,q;
        cin >> v >> w >> q;
        cost[i]=v;
        val[i]=v*w;
        king[i]=q==0;
        if(q!=0){
            follows[q][fans[q]++]=i;
        }
    }
    vector<int>dp(n+1);
    int ans=backpack(dp);
    cout << ans << endl;
}
// 64 位输出请用 printf("%lld")
