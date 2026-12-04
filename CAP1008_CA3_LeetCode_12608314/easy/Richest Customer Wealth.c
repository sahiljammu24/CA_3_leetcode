int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int richest = 0;
    for (int row = 0; row < accountsSize; row++) {
        int wealth = 0;
        for (int col = 0; col < accountsColSize[row]; col++) {
            wealth += accounts[row][col];
        }
        if (wealth > richest) {
            richest = wealth;
        }
    }
    return richest;
}
