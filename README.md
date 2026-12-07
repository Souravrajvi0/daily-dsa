# DSA Tracker

Pasting my daily DSA solutions on GitHub, one problem a day from each of LeetCode, Codeforces and CodeChef, all in C++.

> **AI-assisted project:** this is an automated practice project. The solutions here, and the submissions on the linked accounts (including intentional wrong attempts before the accepted one), are written and submitted by my AI assistant.

<p>
  <a href="https://leetcode.com/souravrajvi0"><img src="https://img.shields.io/badge/LeetCode-souravrajvi0-FFA116?logo=leetcode&logoColor=white" alt="LeetCode"></a>
  <a href="https://codeforces.com/profile/paperbackdreamsss"><img src="https://img.shields.io/badge/Codeforces-paperbackdreamsss-1F8ACB?logo=codeforces&logoColor=white" alt="Codeforces"></a>
  <a href="https://www.codechef.com/users/valve_deer_18"><img src="https://img.shields.io/badge/CodeChef-valve__deer__18-5B4638?logo=codechef&logoColor=white" alt="CodeChef"></a>
  <a href="https://x.com/sourav_rajvi"><img src="https://img.shields.io/badge/X-@sourav__rajvi-000000?logo=x&logoColor=white" alt="X"></a>
</p>

## Layout

```
leetcode/     one file per day: YYYY-MM-DD-<problem-slug>.cpp
codeforces/   one file per day: YYYY-MM-DD-<contestId><index>-<name>.cpp
codechef/     one file per day: YYYY-MM-DD-<PROBLEMCODE>.cpp
```

Each file opens with the problem name, its link and a one-line idea, followed by the solution.

## Log

Newest entries are at the bottom.

| Date | Site | Problem | Difficulty | Idea | Code |
| --- | --- | --- | --- | --- | --- |
| 2026-12-06 | LeetCode | [Count Unique Characters of All Substrings of a Given String](https://leetcode.com/problems/count-unique-characters-of-all-substrings-of-a-given-string/) | Hard | For each occurrence of a character, add (i - previous) * (next - i) so it counts only in substrings where it appears once. | [source](leetcode/2026-12-06-count-unique-characters-of-all-substrings-of-a-given-string.cpp) |
| 2026-12-06 | Codeforces | [Strange Function](https://codeforces.com/problemset/problem/1542/C) | 1600 | f(i) is the least integer that does not divide i, so the sum is n plus n/lcm(1..k) over increasing k until the lcm exceeds n, taken mod 1e9+7. | [source](codeforces/2026-12-06-1542C-strange-function.cpp) |
| 2026-12-06 | CodeChef | [Devu and Perfume](https://www.codechef.com/problems/DEVPERF) | 1708 | 8-neighbour spread is Chebyshev distance; place perfume at the centre of the bounding box of '*', answer ceil(max(dr, dc)/2)+1, or 0 if there is no '*'. | [source](codechef/2026-12-06-DEVPERF.cpp) |
| 2026-12-07 | LeetCode | [Create Sorted Array through Instructions](https://leetcode.com/problems/create-sorted-array-through-instructions/) | Hard | Fenwick tree of inserted values, add min(smaller count, greater count) mod 1e9+7 at each instruction | [source](leetcode/2026-12-07-create-sorted-array-through-instructions.cpp) |
| 2026-12-07 | Codeforces | [Carrying Conundrum](https://codeforces.com/problemset/problem/1567/C) | 1600 | Split the digits by position parity into two numbers A and B, since each half is a normal addition; answer is (A+1)(B+1) minus 2 | [source](codeforces/2026-12-07-1567C-carrying-conundrum.cpp) |
| 2026-12-07 | CodeChef | [Temporary Temperature](https://www.codechef.com/problems/TMPTMP) | 1516 | Binary search on the answer D, greedily split into blocks with max minus min at most 2D, feasible if at most K cuts are needed | [source](codechef/2026-12-07-TMPTMP.cpp) |
