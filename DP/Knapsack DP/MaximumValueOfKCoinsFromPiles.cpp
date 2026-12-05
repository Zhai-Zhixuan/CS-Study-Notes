//https://leetcode.cn/problems/maximum-value-of-k-coins-from-piles/description/
class Solution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        vector<int>dp(k+1);
        for(auto const& pile:piles){
            int t=pile.size();
            vector<int>preSum(t+1);
            for(int j=0;j<t;j++){
                preSum[j+1]=preSum[j]+pile[j];
            }
            for(int j=k;j>0;j--){
                for(int m=1;m<=min(t,j);m++){ //m 的上限不仅受限于总操作次数 j，还受限于当前栈的实际硬币数量 t
                    dp[j]=max(dp[j],dp[j-m]+preSum[m]); 
                }
            }

        }
        return dp[k];
    }
};
