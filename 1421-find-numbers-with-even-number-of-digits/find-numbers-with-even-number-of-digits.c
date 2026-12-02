int findNumbers(int* nums, int numsSize) {
    int evenDigitCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        if ((x >= 10 && x <= 99) ||
            (x >= 1000 && x <= 9999) ||
            (x == 100000)) {
            evenDigitCount++;
        }
    }

    return evenDigitCount;
}