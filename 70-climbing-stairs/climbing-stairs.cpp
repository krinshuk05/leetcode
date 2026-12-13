class Solution {
public:
    // int climb(int n){
    //     if(n==1 || n==2) return n;
    //     return climb(n-1)+climb(n-2);
    // }
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        if(n==1||n==2){
            return n;
        }
        dp[1]=1;
        dp[0]=0;
        dp[2]=2;
        for(int i=3; i<=n; i++){
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
};