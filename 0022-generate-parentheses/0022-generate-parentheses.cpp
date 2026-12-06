
class Solution {
public:
    void generate(vector<string>& ans, string& temp,
                  int open, int close, int n) {

        // Base condition
        if (open == n && close == n) {
            ans.push_back(temp);
            return;
        }

        // Choice 1: Add opening bracket
        if (open < n) {
            temp.push_back('(');

            generate(ans, temp, open + 1, close, n);

            temp.pop_back(); // Backtrack
        }

        // Choice 2: Add closing bracket
        if (close < open) {
            temp.push_back(')');

            generate(ans, temp, open, close + 1, n);

            temp.pop_back(); // Backtrack
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp = "";

        generate(ans, temp, 0, 0, n);

        return ans;
    }
};

// class Solution {
// public:
//     void genrateParen(vector<string>& ans, string& temp,
//                       int open, int close, char c, int n) {

//         if (open > n || close > open) return;

//         // Base condition
//         if (open == n && close == n) {
//             ans.push_back(temp);
//             return;
//         }

//         temp += c;

//         if (c == '(') {
//             genrateParen(ans, temp, open + 1, close, '(', n);
//         } 
//         else {
//             genrateParen(ans, temp, open, close + 1, '(', n);
//         }

//         temp.pop_back();

//         // Try the other possibility
//         if (open < n && close < open) {
//             temp += ')';
//             genrateParen(ans, temp, open, close + 1, '(', n);
//             temp.pop_back();
//         }
//     }

//     vector<string> generateParenthesis(int n) {
//         vector<string> ans;
//         string temp = "";

//         genrateParen(ans, temp, 0, 0, '(', n);

//         return ans;
//     }
// };


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna