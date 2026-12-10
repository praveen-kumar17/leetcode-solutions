class Solution {
public:
    int f(vector<int>& nums,int ind,int n,vector<int>& dp){
        if(ind>=n){
            return 0;
        }
        if(dp[ind]!=-1){
            return dp[ind];
        }
        int curr_val=nums[ind];
        int curr_sum=nums[ind];
        int curr_ind=ind+1;
        while(curr_ind < n && nums[curr_ind] == curr_val){
            curr_sum+=nums[ind];
            curr_ind++;
        }
        while(curr_ind < n && nums[curr_ind] == curr_val+1){
            curr_ind++;
        }
        return dp[ind]=max(curr_sum+f(nums,curr_ind,n,dp),f(nums,ind+1,n,dp));
    }
    int deleteAndEarn(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<int>dp(n,-1);
        return f(nums,0,n,dp);
    }
};