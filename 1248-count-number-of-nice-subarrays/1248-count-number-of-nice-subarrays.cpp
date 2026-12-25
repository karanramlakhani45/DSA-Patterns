class Solution {
public:
    int find(vector<int>& nums, int k){
        int n=nums.size();
        int l=0;
        int oc=0;
        int c=0;
        int r=0;

        while(l<n && r<n){
            
            if(nums[r]%2!=0) oc++;
            while(oc>k){
                if(nums[l]%2!=0) oc--;
                l++;
            }
            c+=(r-l-1);
            r++;
        }
        return c;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return find(nums,k)-find(nums,k-1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna