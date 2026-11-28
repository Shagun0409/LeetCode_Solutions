class Solution {
public:

    void solve(int idx,vector<vector<int>>& res,vector<int>& nums,vector<int>& subset,int target) {    
        if(target==0){
            res.push_back(subset);
            return;
        }

       for(int i=idx;i<nums.size();i++){
        if(i>idx && nums[i]==nums[i-1]) continue;

        if(nums[i]>target) break;
 subset.push_back(nums[i]);
        solve(i+1,res,nums,subset,target-nums[i]);

subset.pop_back();
       }

    }


    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<int> subset;
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        solve(0,res,nums,subset,target);
        return res;
    }

};