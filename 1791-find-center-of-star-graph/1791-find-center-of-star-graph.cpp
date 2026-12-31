class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> m;
        
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[0].size();j++){
                m[edges[i][j]]++;
            }
        }
        // int maxi=0;
        // for(auto it:m){
        //     int c=it.second;
        //     maxi=max(maxi,c);
        // }
        for(auto it:m){
            if(it.second==edges.size()){
                return it.first;
            }
        }
        return edges[0][0];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna