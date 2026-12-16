class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> lisStart(n, 1), lisEnd(n, 1);
        for(int i = 1;i<n;i++){
            if(nums[i] >= nums[i-1]){
                lisStart[i] = lisStart[i-1] + 1;
            }
        }
        for(int i = n-2;i>=0;i--){
            if(nums[i+1] >= nums[i]){
                lisEnd[i] = lisEnd[i+1] + 1;
            }
        }

        int res = 1;
        for(int i = 0;i<n;i++){
            if(i > 0){
                res = max(res, 1 + lisStart[i-1]);
            }
            if(i < n-1){
                res = max(res, 1 + lisEnd[i+1]);
            }
            if(i > 0 && i < n-1 && nums[i+1] >= nums[i-1]){
                res = max(res, 1 + lisEnd[i+1] + lisStart[i-1]);
            }
        }
        return res;
    }
};