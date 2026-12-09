class Solution {
public:

    void sequence(vector<int>& nums,int i , int n , vector<vector<int>> &ans , vector<int> &temp){

        if( i==n ) {
            ans.push_back(temp);
            return;
        }

        // No 
        
        sequence(nums,i+1,n,ans,temp);

        // Yes

        temp.push_back(nums[i]);
        sequence(nums,i+1,n,ans,temp);
        temp.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        
        int n = nums.size();

        vector<vector<int>>ans;
        vector<int>temp;

        sequence(nums,0,n,ans,temp);

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna