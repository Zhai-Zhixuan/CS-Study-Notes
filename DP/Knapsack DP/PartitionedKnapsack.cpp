//https://www.luogu.com.cn/problem/P1757
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int m,n;
    cin >> m >> n;
    vector<vector<int>>arr(n+1,vector<int>(3));
    for(int i=0;i<n;i++){
        cin >> arr[i][0] >> arr[i][1] >> arr[i][2];
    }
    sort(arr.begin(),arr.end(),[](const vector<int>& a,const vector<int>& b){
        return a[2]<b[2];
    });
    vector<int>dp(m+1);
    for(int start=1,end=2;start<=n;){
        while(end<=n&&arr[end][2]==arr[start][2]){
            end++;
        }
        for(int j=m;j>=0;j--){
            for(int k=start;k<end;k++){
                if(j-arr[k][0]>=0){
                    dp[j]=max(dp[j],dp[j-arr[k][0]]+arr[k][1]);
                }
            }
        }
        start=end++;
    }
    cout << dp[m] << endl;
}
