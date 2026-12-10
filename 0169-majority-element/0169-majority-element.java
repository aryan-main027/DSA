class Solution {
    public int majorityElement(int[] nums) {
        int cand = 0;
        int vote = 0;

        for(int i = 0 ; i<nums.length ; i++){
            if(vote == 0){
                cand = nums[i];
                vote++;
            }else{
                if(cand == nums[i]){
                    vote++;
                }else{
                    vote--;
                }
            }
        }

        int total_vote = 0;

        for(int x : nums){
            if(x == cand){
                total_vote++;
            }
        }

        if(total_vote > nums.length/2){
            return cand;
        }

        return -1;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna