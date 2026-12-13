class Solution {
public:
    void permu(vector<vector<int>>&ans,int idx,vector<int>curr,vector<int>&nums){
        if(idx==nums.size()){
            ans.push_back(nums);
            return;
        }
        for(int i=idx; i<nums.size();++i){
            swap(nums[i],nums[idx]);
            permu(ans,idx+1,curr,nums);
            swap(nums[i],nums[idx]);

        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>curr;
        int idx=0;
        permu(ans,idx,curr,nums);
        return ans;
    }
};