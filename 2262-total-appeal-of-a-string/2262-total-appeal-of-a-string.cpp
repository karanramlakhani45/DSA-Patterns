class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        long long sum=0;
        
        int n=s.size();
        vector<int> last(26,-1);
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            sum+=1ll*(i-last[ch])*(n-i);
            
            last[ch]=i;
        }
        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna