class Solution {
public:
    int minDeletion(string s, int k) {
        if(k>s.size()) return 0;
        map<char, int> m;

        for (char ch : s) {
            m[ch]++;
        }

        vector<int> cnt;

        for (auto it : m) {
            cnt.push_back(it.second);
        }
        if(k>m.size()) return 0;
        sort(cnt.begin(), cnt.end());

        int sum = 0;

        for (int i = 0; i < cnt.size() - k; i++) {
            sum += cnt[i];
        }

        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna