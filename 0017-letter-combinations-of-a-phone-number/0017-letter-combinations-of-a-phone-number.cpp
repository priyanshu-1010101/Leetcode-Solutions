class Solution {
public:
    vector<string> phone = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    vector<string> ans;
    void solve(string digits, int i, string s){
        if(i==digits.size()){
            ans.push_back(s);
            return;
        }
        string letters = phone[digits[i] - '0'];
        for(char ch:letters){
            solve(digits,i+1,s+ch);
        }
    }
    vector<string> letterCombinations(string digits) {
        ans.clear();
        if (digits.empty()) return {};
        solve(digits, 0, "");
        return ans;
    }
};