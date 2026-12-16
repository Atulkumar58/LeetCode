class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n= nums.size();
        vector<int> right(n);
        int c=1;
        int ans=1;
        for(int i= n-1; i>=0; i--){
            right[i]=c;
            ans= max(ans, c+1);
            if(i > 0 && nums[i] >= nums[i-1]){
                c++;
            }
            else c=1;
        }right.push_back(0);

         c=1;
        
        for(int i=0; i<n-1; i++){
            if(i<n-2 && nums[i] <= nums[i+2]){
                ans= max(ans, c+ right[i+2]+1);
            }
            
            if(i< n-1 && nums[i] <= nums[i+1])c++;
            else c=1;
        }
        return min(ans, n);
    }
};