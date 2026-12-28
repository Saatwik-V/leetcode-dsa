/* A runnable example: wraps a LeetCode solution file in a main().
 *
 * Build and run from the repository root:
 *   gcc -std=gnu11 -o /tmp/run_two_sum examples/run_two_sum.c && /tmp/run_two_sum
 *
 * The solution files are written for LeetCode, which supplies the headers and
 * the caller. This file does the same: it includes what the solution needs,
 * then #includes the solution itself and calls it with the problem's first example.
 */
#include <stdio.h>
#include <stdlib.h>

#include "../Arrays/1.two-sum.c"

int main(void) {
    int nums[] = {2, 7, 11, 15};
    int returnSize = 0;
    int *answer = twoSum(nums, 4, 9, &returnSize);
    printf("twoSum([2,7,11,15], 9) -> [%d, %d]  (expected [0, 1])\n", answer[0], answer[1]);
    free(answer);
    return 0;
}
