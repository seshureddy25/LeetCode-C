int lengthOfLongestSubstring(char* s)
{
    int lastSeen[256];
    for (int i = 0; i < 256; i++)
    {
        lastSeen[i] = -1;
    }
    int j = 0;
    int maxLen = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)s[i];
        if (lastSeen[ch] >= j)
        {
            j = lastSeen[ch] + 1;
        }
        lastSeen[ch] = i;
        int len = i - j + 1;
        if (len > maxLen)
        {
            maxLen = len;
        }
    }
    return maxLen;
}
