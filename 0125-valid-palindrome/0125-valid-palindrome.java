class Solution {
    public boolean isPalindrome(String s) {
        s = s.toLowerCase();
        StringBuilder ans = new StringBuilder();
        for(int i=0; i<s.length() ; i++){
            if(Character.isLetterOrDigit(s.charAt(i))){
                ans.append(s.charAt(i));
            }


            
        }

        int i=0,j=ans.length()-1;

        while(i < j){
            if(ans.charAt(i) != ans.charAt(j)) return false;
            i++;
            j--;
        }

        return true;

    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna