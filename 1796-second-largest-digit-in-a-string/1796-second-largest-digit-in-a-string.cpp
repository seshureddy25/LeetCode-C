class Solution {
public:
    int secondHighest(string s) {
        int max=-1;
        int  min=-1;
        for(int i=0;i<s.length();i++)
        {
            if(isdigit(s[i]))
            {
                if(s[i]>max)
                {
                    min=max;
                    max=s[i];
                }
                if(s[i]<max && s[i] >min)
                {
                    min=s[i];
                }
            }
        }
        if(min!=-1)
            return min-'0';
        return min;
    }
};