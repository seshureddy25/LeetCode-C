int secondHighest(char* s) {
    int min=-1;
    int max=-1;
    for(int i=0;s[i]!='\0';i++)
    {
        if(isdigit(s[i]))
        {
            if(s[i]>max)
            {
                min=max;
                max=s[i];
            }
            if(s[i]>min && s[i]< max)
                min=s[i];
        }
    }
    if(min!=-1)
        return min-'0';
    return min;
}