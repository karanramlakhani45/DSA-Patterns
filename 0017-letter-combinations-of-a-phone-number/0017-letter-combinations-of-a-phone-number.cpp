class Solution {
public:
    vector<string> res;
    void solve(int ind,string& digits,string &temp,unordered_map<char,string>& m){
        if(ind>=digits.length()){
            res.push_back(temp);
            return ;
        }
        char ch=digits[ind];
        string str=m[ch];
        for(int i=0;i<str.size();i++){
            temp.push_back(str[i]);
            solve(ind+1,digits,temp,m);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.size()==0) return {};

        string temp="";
        unordered_map<char,string> m;
        m['2']="abc";
        m['3']="def";
        m['4']="ghi";
        m['5']="jkl";
        m['6']="mno";
        m['7']="pqrs";
        m['8']="tuv";
        m['9']="wxyz";
        solve(0,digits,temp,m);
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna