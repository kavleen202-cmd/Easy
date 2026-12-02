int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
  int maxWealth = 0;

for (int i = 0; i < accountsSize; i++) {
    int sum = 0;

    for (int j = 0; j < accountsColSize[i]; j++) {
        sum += accounts[i][j];
    }

    if (sum > maxWealth) {
        maxWealth = sum;
    }
}

return maxWealth;  
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna