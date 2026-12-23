class Solution {
public:
    void solve(vector<int>& candidates,int target,int index,vector<int>& combination,vector<vector<int>>& totalCombinations){
        int remaining=target;
        if(remaining==0){
            totalCombinations.push_back(combination);
            return;
        }
        for(int i=index;i<candidates.size();i++){
            if(remaining<candidates[i]){
                continue;
            }
            combination.push_back(candidates[i]);
            solve(candidates,target-candidates[i],i,combination,totalCombinations);
            combination.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>totalCombinations;
        vector<int>combination;
        solve(candidates,target,0,combination,totalCombinations);
        return totalCombinations;
    }
};