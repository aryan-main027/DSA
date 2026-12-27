class Solution {
public:
    vector<int> list = {1,2,3,4,5,6,7,8,9}; 
    vector<int>temp;
    vector<vector<int>>ans;

    void solve(int start,int remaining_sum,int remaining_count){

        if(remaining_sum == 0 && remaining_count == 0){
            ans.push_back(temp);
            return;
        }

        if(remaining_sum < 0 ) return;
        if(remaining_count != 0 && remaining_sum == 0) return;

        for(int i = start ; i < list.size() ; i++){
            temp.push_back(list[i]);

            solve(i+1,remaining_sum-list[i],remaining_count-1);

            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {

        solve(0,n,k);

        return ans;    
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna