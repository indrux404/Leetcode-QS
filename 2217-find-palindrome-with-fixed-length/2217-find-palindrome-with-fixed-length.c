#include <stdlib.h>

long long* kthPalindrome(int* queries, int queriesSize, int intLength, int* returnSize) {
    *returnSize = queriesSize;
    long long* answer = (long long*)malloc(sizeof(long long) * queriesSize);

    int halfLength = (intLength + 1) / 2;

    long long base = 1;
    int i = 1;
    while (i < halfLength) {
        base = base * 10;
        i = i + 1;
    }

    long long maxCount = 9 * base;

    int idx = 0;
    while (idx < queriesSize) {
        long long k = queries[idx];

        if (k > maxCount) {
            answer[idx] = -1;
        } else {
            long long firstHalf = base + (k - 1);

            long long temp = firstHalf;
            if (intLength % 2 == 1) {
                temp = temp / 10;
            }

            long long reversedHalf = 0;
            long long mul = 1;
            while (temp > 0) {
                int digit = temp % 10;
                reversedHalf = (reversedHalf * 10) + digit;
                mul = mul * 10;
                temp = temp / 10;
            }

            long long palindrome = (firstHalf * mul) + reversedHalf;
            answer[idx] = palindrome;
        }

        idx = idx + 1;
    }

    return answer;
}