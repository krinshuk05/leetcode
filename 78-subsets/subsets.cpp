class Solution {
public:
    void subset(vector<vector<int>>&ans,int idx,vector<int>&current,vector<int>&nums){
        if(idx==nums.size()){
            ans.push_back(current);
            return;
        }
        current.push_back(nums[idx]);
        subset(ans,idx+1,current,nums);
        current.pop_back();
        subset(ans,idx+1,current,nums);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        int idx=0;
        vector<int>current;
        subset(ans,idx,current,nums);
        return ans;

    }
};