class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26,0);
        for(int i=0;i<s.size();i++){
            cnt[s[i]-'a']++;
        }
        sort(cnt.begin(),cnt.end());
        int sum=0;
        for(int i=0;i<26-k;i++){
            sum+=cnt[i];
        }
        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna