class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if (s1.length() > s2.length()) {
            return false;
        }

        unordered_map<char, int> mp;

        for (int i = 0; i < s1.length(); i++) {
            mp[s1[i]]++;
        }

        int n = s1.length();

        for (int i = 0; i < n; i++) {
            mp[s2[i]]--;
        }

        int cnt = 0;

        for (auto it : mp) {
            if (it.second != 0) {
                cnt++;
            }
        }

        if (cnt == 0) {
            return true;
        }

        int left = 0;
        int right = n;

        while (right < s2.length()) {

            char in = s2[right];

            if (mp[in] != 0) {
                cnt--;
            }

            mp[in]--;

            if (mp[in] != 0) {
                cnt++;
            }

            char out = s2[left];

            if (mp[out] != 0) {
                cnt--;
            }

            mp[out]++;

            if (mp[out] != 0) {
                cnt++;
            }

            if (cnt == 0) {
                return true;
            }

            left++;
            right++;
        }

        return false;
    }
};