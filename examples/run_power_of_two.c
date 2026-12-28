/* Second runnable example, for a solution that needs <stdbool.h>.
 *
 *   gcc -std=gnu11 -o /tmp/run_p2 examples/run_power_of_two.c && /tmp/run_p2
 */
#include <stdio.h>

#include "../Math/231.power-of-two.c"

int main(void) {
    int tests[] = {1, 16, 218, 0, -16, 1024};
    for (int i = 0; i < 6; i++)
        printf("isPowerOfTwo(%d) = %s\n", tests[i], isPowerOfTwo(tests[i]) ? "true" : "false");
    return 0;
}
