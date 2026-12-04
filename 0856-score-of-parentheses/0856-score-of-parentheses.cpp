
class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int> stk;
        stk.push(0);
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='(')
            {
                stk.push(0);
            }
            else
            {
                int val=stk.top();
                stk.pop();
                int score=max(2*val,1);
                int top=stk.top();
                stk.pop();
                stk.push(score+top);
            }
        }
        return stk.top();
    }
};