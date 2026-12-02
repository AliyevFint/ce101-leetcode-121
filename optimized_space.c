#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
    int bestProfit = 0;

    for (int buy = 0; buy < pricesSize; buy++) {
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestProfit) {
                bestProfit = profit;
            }
        }
    }

    return bestProfit;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    return 0;
}
