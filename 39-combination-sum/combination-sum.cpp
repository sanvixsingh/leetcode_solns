class Solution {
public:
    void makeCombo(vector<int>& candidates, int target, int ind, vector<int>& ds, vector<vector<int>>& ans){
        if(target==0){
            ans.push_back(ds);
            return;
        }
        if(target<0 || ind>=candidates.size())return;
        if(candidates[ind]<=target){
        ds.push_back(candidates[ind]);
        makeCombo(candidates, target-candidates[ind], ind, ds, ans);
        ds.pop_back();
        }
        makeCombo(candidates, target, ind+1, ds, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        makeCombo(candidates, target, 0, ds, ans);
        return ans;
    }

    
};