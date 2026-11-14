class Solution {
public:

    void solve(int i,vector<vector<int>>& res,vector<int>& nums,vector<int>& subset) {

        if(i>=nums.size()){
            res.push_back(subset);
            return;
        }

        subset.push_back(nums[i]);
    solve(i+1,res,nums,subset);
    subset.pop_back();
    solve(i+1,res,nums,subset);
    }


    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subset;
        vector<vector<int>> res;
        solve(0,res,nums,subset);
        return res;
        
    }
};