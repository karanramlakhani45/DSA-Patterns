class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        string ans;
        vector<string> res;
        int l = 0;
        int r = n-1;;

        while (l <= r ) {
            if (s[l] == ' '){
                l++;
                continue;
            } 
            int t=l;
            while(s[t]!=' ' && t<=r) {
                t++;
            }
            ans=s.substr(l,t-l);
            res.push_back(ans);
            l=t;
            
        }
        string a;
        for(int i=res.size()-1;i>=0;i--){
            a+=res[i];
            if(i!=0) a+=' ';
        }
        return a;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna