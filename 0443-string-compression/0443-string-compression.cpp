class Solution {
public:
    int compress(vector<char>& chars) {
        vector<char> v;
        int n=chars.size();
        for(int i=0;i<chars.size();i++){
            char ch=chars[i];
            int c=0;
            while(i<n && chars[i]==ch){
                i++;
                c++;
            }
            if(c==1){
                v.push_back(chars[i-1]);
            }else{
                v.push_back(chars[i-1]);
                string t=to_string(c);
                for(char d: t){
                    v.push_back(d);
                }
            }
            i--;

        }
        chars=v;
        return chars.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna