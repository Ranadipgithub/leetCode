class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1);
        pre[1] = 2;
        for(int i = 2;i<n;i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                pre[i] = pre[i-1] + 1;
            } else {
                pre[i] = 2;
            }
        }
        vector<int> post(n, 1);
        post[n-2] = 2;
        for(int i = n-3;i>=0;i--){
            if(nums[i+1]- nums[i] == nums[i+2] - nums[i+1]){
                post[i] = post[i+1] + 1;
            } else {
                post[i] = 2;
            }
        }
        int ans = *max_element(pre.begin(), pre.end());
        for(int i = 0;i<n;i++){
            if(i > 0) ans = max(ans, pre[i-1]+1);
            if(i<n-1) ans = max(ans, post[i+1] + 1);
            if(i > 0 && i < n-1){
                long long diff = nums[i+1] - nums[i-1];
                if(diff % 2 == 0){
                    int d = diff/2;
                    int curr = 1;
                    if(i >= 2 && nums[i-1] - nums[i-2] == d){
                        curr += pre[i-1];
                    } else curr += 1;
                    if(i+2 < n && nums[i+2] - nums[i+1] == d){
                        curr += post[i+1];
                    } else curr += 1;
                    ans = max(ans, curr);
                }
            }
        }
        return ans;
    }
};