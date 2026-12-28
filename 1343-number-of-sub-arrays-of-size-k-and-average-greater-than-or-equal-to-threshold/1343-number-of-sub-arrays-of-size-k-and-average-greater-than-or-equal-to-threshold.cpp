class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int d) {
        d = d * k;
        int cnt = 0;
        int sum = 0;
        for (int i = 0; i < k; i++) {
            sum += arr[i];
        }
        int right = k;
        int left = 0;
        if (sum >= d) {
            cnt++;
        }
        while (right < arr.size()) {
            sum -= arr[left];
            sum += arr[right];
            if (sum >= d) {
                cnt++;
            }
            right++;
            left++;
        }
        return cnt;
    }
};