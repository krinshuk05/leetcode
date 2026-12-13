class Solution {
public:
    void summ(vector<int>& candidates, int target,int index,vector<vector<int>>&ans,vector<int>curr){
        if(target<0 || index==candidates.size()){
            return;
        }
        if(target==0){
            ans.push_back(curr);
            return;
        }
        curr.push_back(candidates[index]);
        summ(candidates,target-candidates[index],index,ans,curr);
        curr.pop_back();
        summ(candidates,target,index+1,ans,curr);

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>curr;
        int index=0;

        summ(candidates,target,index,ans,curr);
        return ans;
    }
};