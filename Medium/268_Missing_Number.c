int missingNumber(int* nums, int numsSize) {

    int sum = numsSize * (numsSize + 1) / 2;
    int actualSum = 0;

    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }

    return sum - actualSum;
}
