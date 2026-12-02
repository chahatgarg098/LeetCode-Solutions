#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* ans = (int*)malloc((size_t)numsSize * sizeof(int));
    if (ans == NULL) {
        *returnSize = 0;
        return NULL;
    }

    int count[101] = {0};

    // Step 1: Frequency of each number in [0, 100]
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }

    // Step 2: Running sum of counts strictly smaller than index v
    int smallerSoFar = 0;
    for (int v = 0; v <= 100; v++) {
        int freq = count[v];
        count[v] = smallerSoFar;
        smallerSoFar += freq;
    }

    // Step 3: Map each element to the count of strictly smaller elements
    for (int i = 0; i < numsSize; i++) {
        ans[i] = count[nums[i]];
    }

    return ans;
}