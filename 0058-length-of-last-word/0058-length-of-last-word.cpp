class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.length();
        
        int r=n-1;
        while(r>=0 && s[r]==' '){
            r--;
        }
        int c=0;
        while( r>=0 && s[r]!=' ' ){
            r--; 
            c++;
        }
        return c;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna