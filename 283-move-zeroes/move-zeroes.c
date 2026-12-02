void moveZeroes(int* nums, int numsSize) {
    int writeIdx = 0;

    // Move all non-zero elements forward while keeping relative order
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[writeIdx] = nums[i];
            writeIdx++;
        }
    }

    // Fill remaining positions with zeroes
    for (int i = writeIdx; i < numsSize; i++) {
        nums[i] = 0;
    }
}