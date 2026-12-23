int firstUniqueEven(int* nums, int numsSize) {
    int freq[101] = {0};

    for(int i = 0; i < numsSize; i++)
        freq[nums[i]]++;

    for(int i = 0; i < numsSize; i++)
    {
        if(freq[nums[i]] == 1 && nums[i] % 2 == 0)
            return nums[i];
    }

    return -1;
}