class Solution {
public:
    int secondHighest(string s) {
        int f=-1;
        int sc=-1;
        for(char c:s){
            if(c>='0' && c<='9'){
                int n=c-'0';
                if(n>f){
                    sc=f;
                    f=n;
                }else if(n<f && n>sc){
                    sc=n;
                }
            }
        }
        return sc;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna