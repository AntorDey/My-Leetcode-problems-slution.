class Solution {
public:
    int characterReplacement(string s, int k) {
        int count[26] = {0};
        int left = 0, maxFreq = 0;
        int n = s.size();

        for (int right = 0; right < n; ++right) {
            maxFreq = max(maxFreq, ++count[s[right] - 'A']);

            // Too many replacements needed: slide the window
            if (right - left + 1 - maxFreq > k) {
                --count[s[left] - 'A'];
                ++left;
            }
        }

        // The window never shrinks, so its final size is the best size
        return n - left;
    }
};