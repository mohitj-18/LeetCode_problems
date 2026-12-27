class Solution {
public:
    int solve(vector<int>&nums,int l,int r){
        int n = nums.size();
        vector<int>dp(n);
        dp[l] = nums[l];
        for(int i =l+1;i<=r;i++){
            int take = nums[i];
            if(i-2>=l)take+=dp[i-2];
            int skip = dp[i-1];
            dp[i] = max(take,skip);
        }
        return dp[r];
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        return max(solve(nums,0,n-2),solve(nums,1,n-1));
    }
};