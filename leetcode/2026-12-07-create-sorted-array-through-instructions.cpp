// Problem: Create Sorted Array through Instructions
// Link: https://leetcode.com/problems/create-sorted-array-through-instructions/
// Approach: Fenwick tree of inserted values, add min(smaller count, greater count) mod 1e9+7 at each instruction
class Solution {
public:
    int createSortedArray(vector<int>& instructions) {
        const int MOD = 1e9 + 7;
        int mx = *max_element(instructions.begin(), instructions.end());
        vector<int> bit(mx + 2, 0);
        auto update = [&](int i) { for (; i <= mx; i += i & -i) bit[i]++; };
        auto query = [&](int i) { int s = 0; for (; i > 0; i -= i & -i) s += bit[i]; return s; };
        long long ans = 0;
        for (int i = 0; i < (int)instructions.size(); i++) {
            int x = instructions[i];
            int less = query(x - 1);
            int greater = i - query(x);
            ans = (ans + min(less, greater)) % MOD;
            update(x);
        }
        return (int)ans;
    }
};
