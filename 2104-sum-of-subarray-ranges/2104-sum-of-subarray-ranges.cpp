class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i = 0; i<n; ++i){
            int minv = INT_MAX, maxv = INT_MIN;
            for(int j = i; j<n; ++j){
                minv = min(minv, nums[j]);
                maxv = max(maxv, nums[j]);
                ans += maxv- minv;
            }
        }
        return ans;
    }
};
