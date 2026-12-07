// Problem: Count Unique Characters of All Substrings of a Given String
// Link: https://leetcode.com/problems/count-unique-characters-of-all-substrings-of-a-given-string/
// Approach: For each occurrence of a character, add (i - previous) * (next - i) so it counts only in substrings where it appears once.
class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        // each char counts in substrings where it is the only copy:
        // (i - prev) * (next - i)
        vector<int> last1(26, -1), last2(26, -1);
        long long total = 0;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'A';
            // close out contribution of previous occurrence last1[c]
            if (last1[c] != -1) total += (long long)(last1[c] - last2[c]) * (i - last1[c]);
            last2[c] = last1[c];
            last1[c] = i;
        }
        for (int c = 0; c < 26; c++) {
            if (last1[c] != -1) total += (long long)(last1[c] - last2[c]) * (n - last1[c]);
        }
        return (int)total;
    }
};
