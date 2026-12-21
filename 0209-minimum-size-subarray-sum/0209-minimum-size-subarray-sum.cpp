class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        vector<int> prefix;
        prefix.push_back(nums[0]);
        for (int i = 1; i < nums.size(); i++) {
            prefix.push_back(prefix[i - 1] + nums[i]);
        }
        if (target == prefix[nums.size() - 1]) {
            return nums.size();
        };
        int i = 0;
        int ans = INT_MAX;
        int l = 0;
        int h = nums.size() - 1;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (prefix[mid] - 0 < target) {
                l = mid + 1;
            } else {
                ans = min(mid - i + 1, ans);
                h = mid - 1;
            }
        }
        while (i < nums.size()) {
            int high = nums.size() - 1;
            int low = i;
            while (low <= high) {
                int mid = low + (high - low) / 2;
                if (prefix[mid] - prefix[i] < target) {
                    low = mid + 1;
                } else {
                    ans = min(mid - i, ans);
                    high = mid - 1;
                }
            }
            i++;
        }
        if (ans == INT_MAX) {
            return 0;
        }
        return ans;
    }
};