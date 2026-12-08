class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total_sum=accumulate(nums.begin(),nums.end(),0LL);
        long long l_sum=0;
        int n=nums.size();
        long long min_ans=LLONG_MAX;
        int index=-1;
        for(int i=0;i<n;i++){
            l_sum+=nums[i];
            long long r_sum=total_sum-l_sum;
            long long l_avg=l_sum/(i+1);
            long long r_avg= (i==n-1) ? 0 : r_sum/(n-i-1);
            long long ans=abs(l_avg-r_avg);
            if(ans<min_ans){
                min_ans=ans;
                index=i;
            }
            
        }
        return index;
    }
};