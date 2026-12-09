1480_Running_Sum_of_1D_Array.c
int* runningSum(int* nums, int numsSize, int* returnSize) {
 int *res=(int*)malloc(numsSize*sizeof(int));
 res[0]=nums [0];
 for (int i=1;i<numsSize; i++)
 {
    res[i]=res[i-1]+nums[i];
 }   
 *returnSize=numsSize;
 return res;
}

