int arrangeCoins(int n) {
    long long count=0;
    long long i=0,sum=0;
    while(sum<=n)
    {
        count++;
        i+=1;
        sum+=i;
    }
    return count-1;
}