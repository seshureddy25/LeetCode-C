int minimumAverageDifference(int* nums, int numsSize) {
    int min=INT_MAX;
    long long sum=0;
    for(int i=0;i<numsSize;i++)
        sum+=nums[i];
    long long numsum=0;
    int size=numsSize-1;
    int idx;
    for(int i=0;i<numsSize;i++)
    {
        sum-=nums[i];
        numsum+=nums[i];
        int avg2=abs(numsum/(i+1));
        int avg3=0;
        if(i<size)
            avg3=abs(sum/(size-i));
        int avg=abs(avg2-avg3);
        if(avg<min){
            idx=i;
            min=avg;
        }
    }
    return idx;
}