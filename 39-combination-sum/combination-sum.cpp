class Solution {
public:

    void help(int i,vector<int>& candi, int target,vector<int>& ds,vector<vector<int>>& ans){
        if(i==candi.size()){
            if(target==0){
                ans.push_back(ds);
                
            }
            return ;
        }

        if(candi[i]<=target){
ds.push_back(candi[i]);
            help(i,candi,target - candi[i],ds,ans);
            ds.pop_back();
        }
        help(i+1,candi,target,ds,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> ds;
        vector<vector<int>> ans;
    help(0,candidates,target,ds,ans);

    return ans;

        
    }
};