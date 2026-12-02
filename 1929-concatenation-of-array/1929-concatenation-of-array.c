/**
 * Note: The returned array must be malloced.
 */
#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize)
{
    int *ans = malloc(2 * numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++)
    {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }

    *returnSize = 2 * numsSize;

    return ans;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna