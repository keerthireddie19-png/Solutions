class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
       vector<vector<int>> ans;
       vector<int> temp;

       function<void(int, int)> solve=[&](int index, int target) {
        if(target==0){
            ans.push_back(temp);
            return;
        }
        if(target<0||index==candidates.size())
        return;

        temp.push_back(candidates[index]);
        solve(index, target-candidates[index]);
        temp.pop_back();

        solve(index+1, target);
       };
       solve(0, target);

       return ans;
    }
};