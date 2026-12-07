# daily-dsa

Daily C++ practice on LeetCode, Codeforces, and CodeChef.

Profiles: [LeetCode](https://leetcode.com/souravrajvi0) · [Codeforces](https://codeforces.com/profile/paperbackdreamsss) · [CodeChef](https://www.codechef.com/users/valve_deer_18) · [X](https://x.com/sourav_rajvi)

Path scheme: `<site>/YYYY-MM-DD-<id>.cpp`. LeetCode uses the problem slug, Codeforces uses `<contestId><index>-<slug>`, and CodeChef uses the problem code.

## Solutions

| Date | Site | Problem | Difficulty | Approach | Solution |
| --- | --- | --- | --- | --- | --- |
| 2026-12-06 | LeetCode | [Count Unique Characters of All Substrings of a Given String](https://leetcode.com/problems/count-unique-characters-of-all-substrings-of-a-given-string/) | Hard | For each occurrence of a character, add (i - previous) * (next - i) so it counts only in substrings where it appears once. | [source](leetcode/2026-12-06-count-unique-characters-of-all-substrings-of-a-given-string.cpp) |
| 2026-12-06 | Codeforces | [Strange Function](https://codeforces.com/problemset/problem/1542/C) | 1600 | f(i) is the least integer that does not divide i, so the sum is n plus n/lcm(1..k) over increasing k until the lcm exceeds n, taken mod 1e9+7. | [source](codeforces/2026-12-06-1542C-strange-function.cpp) |
| 2026-12-06 | CodeChef | [Devu and Perfume](https://www.codechef.com/problems/DEVPERF) | 1708 | 8-neighbour spread is Chebyshev distance; place perfume at the centre of the bounding box of '*', answer ceil(max(dr, dc)/2)+1, or 0 if there is no '*'. | [source](codechef/2026-12-06-DEVPERF.cpp) |
