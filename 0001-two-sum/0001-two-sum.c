#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    for(int i = 0; i < numsSize; i++) {
        for(int o = i + 1; o < numsSize; o++) {

            if(nums[i] + nums[o] == target) {

                int* result = malloc(2 * sizeof(int));

                result[0] = i;
                result[1] = o;

                *returnSize = 2;

                return result;
            }
        }
    }

    *returnSize = 0;
    return NULL;
}