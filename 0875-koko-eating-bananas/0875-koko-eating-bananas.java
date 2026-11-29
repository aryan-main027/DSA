class Solution {

    long CountSpeed(int[] piles,int mid){
        long hour=0;
        for(int x:piles){
            hour+=(x+mid-1)/mid;
        }

        return hour ;
    }
    
    public int minEatingSpeed(int[] piles, int h) {
        int low=1;
        int high = Arrays.stream(piles).max().getAsInt();  

        long k=0;
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;

            k=CountSpeed(piles,mid);

            if(k <= h){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }  

        return ans;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna