int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int max = 0;

    for (int i = 0; i < accountsSize; i++) {
        int sum = 0;

        for (int o = 0; o < accountsColSize[i]; o++) {
            sum = sum + accounts[i][o];
        }

        if (sum > max) {
            max = sum;
        }
    }

    return max;
}
