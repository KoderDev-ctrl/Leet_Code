class Solution {
public:
    int maxVowels(string s, int k) {
        int cnt = 0;

        for (int i = 0; i < k; i++) {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
                s[i] == 'o' || s[i] == 'u') {
                cnt++;
            }
        }

        int mx = cnt;

        int left = 0;

        for (int right = k; right < s.length(); right++) {

            if (s[right] == 'a' || s[right] == 'e' ||
                s[right] == 'i' || s[right] == 'o' ||
                s[right] == 'u') {
                cnt++;
            }

            if (s[left] == 'a' || s[left] == 'e' ||
                s[left] == 'i' || s[left] == 'o' ||
                s[left] == 'u') {
                cnt--;
            }

            left++;

            mx = max(mx, cnt);
        }

        return mx;
    }
};