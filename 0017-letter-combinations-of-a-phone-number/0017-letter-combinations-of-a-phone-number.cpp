class Solution {
public:
    vector<string> mapping = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    vector<string>ans;
    void solve(int index,string& temp,string& digits){

        if(index == digits.size()){
            ans.push_back(temp);
            return;
        }

        int digit = digits[index] - '0';
        string letters = mapping[digit];

        for(char c : letters){
            temp.push_back(c);
            solve(index+1,temp,digits);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        string temp = "";   
        solve(0,temp,digits);
        return ans;
    }
};