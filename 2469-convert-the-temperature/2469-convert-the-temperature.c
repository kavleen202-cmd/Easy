#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize)
{
    double *ans = malloc(2 * sizeof(double));

    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;

    *returnSize = 2;

    return ans;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna