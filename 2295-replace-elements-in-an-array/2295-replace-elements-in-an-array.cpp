class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        static int pos[1000001];
        for(int i=0;i<nums.size();i++){
            pos[nums[i]]=i;
        }
        for(auto& it:operations){
            int i=pos[it[0]];
            nums[i]=it[1];
            pos[it[1]]=i;
        }
        return nums;
    }
};