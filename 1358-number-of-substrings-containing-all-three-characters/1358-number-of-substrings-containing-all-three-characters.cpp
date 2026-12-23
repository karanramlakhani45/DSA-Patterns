class Solution {
public:
    int numberOfSubstrings(string s) {
       long long n=s.size();
       long long c=0;
       vector<long> hash(3,-1);
       for(long long i=0;i<n;i++){
        hash[s[i]-'a']=i;
        if(hash[0]!=-1 && hash[1]!=-1 && hash[2]!=-1){
            c = c+ (1 + min({hash[0],hash[1],hash[2]}));
        }
       }
       return c; 
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna