#include <stdio.h>

int maxProfit(int *prices, int pricesSize);

static int checkProfit(const char *label, int *prices, int size, int expected) {
    int actual = maxProfit(prices, size);
    printf("%s: expected %d, got %d (%s)\n",
           label, expected, actual, actual == expected ? "PASS" : "FAIL");
    return actual == expected;
}

int main(void) {
    int onePrice[] = {9};
    int lateMinimum[] = {9, 1, 6, 0, 4};
    int onePricePassed = checkProfit("[9]", onePrice, 1, 0);
    int lateMinimumPassed = checkProfit("[9, 1, 6, 0, 4]", lateMinimum, 5, 5);

    return onePricePassed && lateMinimumPassed ? 0 : 1;
}
