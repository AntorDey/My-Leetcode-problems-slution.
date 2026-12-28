class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastIndex(128, -1);  // অক্ষরটা শেষ কোথায় দেখেছি
        int left = 0, best = 0;
        int n = s.size();

        for (int right = 0; right < n; right++) {
            char c = s[right];
            if (lastIndex[c] >= left) {      // window-এর ভেতরে আগে থেকেই আছে
                left = lastIndex[c] + 1;
            }
            lastIndex[c] = right;
            best = max(best, right - left + 1);
        }
        return best;
    }
};
// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {

//         unordered_map<char, int> mp;

//         int left = 0;
//         int maxLen = 0;

//         for (int right = 0; right < s.size(); right++) {

//             char ch = s[right];

//             if (mp.find(ch) != mp.end() &&
//                 mp[ch] >= left) {

//                 left = mp[ch] + 1;
//             }

//             mp[ch] = right;

//             maxLen = max(maxLen, right - left + 1);
//         }

//         return maxLen;
//     }
// };