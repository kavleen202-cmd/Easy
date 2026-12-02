/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
 char** ans = (char**)malloc(n * sizeof(char*));

for (int i = 0; i < n; i++) {
    int num = i + 1;
    ans[i] = (char*)malloc(9 * sizeof(char));

    if (num % 15 == 0) {
        strcpy(ans[i], "FizzBuzz");
    }
    else if (num % 3 == 0) {
        strcpy(ans[i], "Fizz");
    }
    else if (num % 5 == 0) {
        strcpy(ans[i], "Buzz");
    }
    else {
        sprintf(ans[i], "%d", num);
    }
}

*returnSize = n;
return ans;
   
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna