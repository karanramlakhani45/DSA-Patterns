class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> m;
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            m[bulbs[i]]++;
        }
        vector<int> v;
        for(auto &it:m){
            if(it.second%2!=0){
                v.push_back(it.first);
            } 
        }
        sort(v.begin(),v.end());
        return v;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna