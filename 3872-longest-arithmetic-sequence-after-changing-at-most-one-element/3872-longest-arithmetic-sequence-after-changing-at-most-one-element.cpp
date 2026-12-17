class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<int> left(n,2);
        vector<int> right(n,2);
        int ans=2;
    for(int i=2;i<n;i++){
        if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]){
            left[i]=left[i-1]+1;
            ans=max(ans,left[i]);
        }
    }
    for(int i=n-3;i>=0;i--){
        if(nums[i+1]-nums[i]==nums[i+2]-nums[i+1]){
            right[i]=right[i+1]+1;
            ans=max(ans,right[i]);
        }
    }
    for(int i=0;i<n;i++){
        if(i>0){
            ans=max(ans,left[i-1]+1);
        }
        if(i<n-1){
            ans=max(ans,right[i+1]+1);
        }
        if(i>0 && i<n-1){
            int d=nums[i+1]-nums[i-1];
            if(d%2==0){
                int diff=d/2;
                int l=1;
                int r=1;
                if(i>=2 && (nums[i-1]-nums[i-2]==diff)){
                    l=left[i-1];
                }
                if(i+2<n && (nums[i+2]-nums[i+1]==diff)){
                    r=right[i+1];
                }
                ans=max(ans,l+r+1);
            }
        }

    }
    return ans;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna