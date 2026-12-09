1295_Even_Number_of_Digits.c
int findNumbers(int* nums, int numsSize) {

    int count = 0;

    for (int i = 0; i < numsSize; i++) {

        int digits = 0;
        int num = nums[i];

        while (num > 0) {
            digits++;
            num = num / 10;
        }

        if (digits % 2 == 0) {
            count++;
        }
    }

    return count;
} 
