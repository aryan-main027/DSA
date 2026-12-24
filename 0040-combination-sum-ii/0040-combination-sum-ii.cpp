
class Solution {
public:
    void solve(int index, int target, vector<int>& candidates,
               vector<int>& temp, vector<vector<int>>& ans) {

        if (target == 0) {

            ans.push_back(temp);
            
            return;
        }

        if (target < 0 || index == candidates.size())
            return;

        // Pick
        temp.push_back(candidates[index]);
        solve(index + 1, target - candidates[index],
              candidates, temp, ans);
        temp.pop_back();

        // Skip duplicates
        int i = index + 1;
        while (i < candidates.size() &&
               candidates[i] == candidates[index]) {
            i++;
        }

        // Skip
        solve(i, target, candidates, temp, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, target, candidates, temp, ans);

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna