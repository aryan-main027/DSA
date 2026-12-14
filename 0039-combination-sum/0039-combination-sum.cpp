#include <vector>
using namespace std;

class Solution {
public:

    void solve(int index,int target,vector<int>& candidates,vector<int>& temp,
                vector<vector<int>>& ans){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        if(target < 0 ) return;
        if(index == candidates.size()) return;

        
        temp.push_back(candidates[index]);
        solve(index,target-candidates[index],candidates,temp,ans);
        
        
        temp.pop_back();
        solve(index+1,target,candidates,temp,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        vector<vector<int>> ans;
        vector<int> temp;

        sort(candidates.begin(), candidates.end());

        solve(0,target,candidates,temp,ans);

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna