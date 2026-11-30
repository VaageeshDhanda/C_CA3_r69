/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    static int ans[500];

    for (int i = 0; i < numsSize; i++) {
        int count = 0;

        for (int o = 0; o < numsSize; o++) {
            if (nums[o] < nums[i]) {
                count++;
            }
        }
         ans[i] = count;
    }

    *returnSize = numsSize;
    return ans;
}
