int scoreOfParentheses(char* s) {
    int open=0;
    int i=0,score=0;
    while(s[i])
    {
        if(s[i]=='(')
            open++;
        else
        {
            open--;
            if(s[i-1]=='(')
                score+=1<<open;
        }
        i++;
    }
    return score;
}