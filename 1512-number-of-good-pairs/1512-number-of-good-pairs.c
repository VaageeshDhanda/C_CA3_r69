int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        for (int o = i + 1; o < numsSize; o++) {

            if (nums[i] == nums[o]) {
                count++;
            }

        }
    }

    return count;
}
