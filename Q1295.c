int findNumbers(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        int digits = 0;
        int number = nums[i];

        while (number > 0) {
            digits++;
            number /= 10;
        }

        if (digits % 2 == 0) {
            count++;
        }
    }

    return count;
}