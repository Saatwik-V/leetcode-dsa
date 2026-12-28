# LeetCode DSA Solutions

My solutions to LeetCode problems in C and C++, grouped by topic. Where useful, a problem has more than one approach (for example brute force and optimal), marked in the file name.

| Topic | Solution files |
|---|:---:|
| [Arrays](Arrays/) | 34 |
| [Linked lists](linked-list/) | 18 |
| [Math](Math/) | 6 |
| [Strings](strings/) | 5 |
| [Stacks](stacks/) | 4 |
| [Trees](trees/) | 1 |

Files are named `<problem-number>.<problem-name>[_approach].c` or `.cpp`.

## Running the code

The files are LeetCode submissions: each holds one function (the part between the `@lc code=start` and `@lc code=end` markers), not a whole program. LeetCode supplies the headers and the `main`, so a file does not run by itself. Two ways to use them:

**Paste into LeetCode.** Copy the file's contents into the editor for that problem number, in C or C++ as the extension says.

**Run one locally.** [`examples/`](examples/) has two small programs that `#include` a solution and call it. You need `gcc`.

```bash
git clone https://github.com/Saatwik-V/leetcode-dsa.git && cd leetcode-dsa
gcc -std=gnu11 -o /tmp/run_two_sum examples/run_two_sum.c && /tmp/run_two_sum
# twoSum([2,7,11,15], 9) -> [0, 1]  (expected [0, 1])
gcc -std=gnu11 -o /tmp/run_p2 examples/run_power_of_two.c && /tmp/run_p2
```

To try another solution, copy [`examples/run_two_sum.c`](examples/run_two_sum.c), change the `#include` path and call the function the file defines. [`Arrays/code_for_all_lexicographic_permutations.c`](Arrays/code_for_all_lexicographic_permutations.c) is the one file that is a whole program: `gcc -o perm Arrays/code_for_all_lexicographic_permutations.c && ./perm`.

**Check that every file still compiles:** `bash scripts/check-all.sh` compiles all 68 files without running them (needs `gcc` and `g++`) and prints `compiled: 68, failed: 0`. This checks syntax and types, not correctness: the solutions were accepted by LeetCode when submitted.
