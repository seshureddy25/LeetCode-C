typedef struct node
{
    int top;
    char *arr;
} stack;

void create(stack *stk, int size)
{
    stk->top = -1;
    stk->arr = malloc(sizeof(char) * (size + 1));
}
char* makeGood(char* s)
{
    stack stk;
    int size = strlen(s);
    create(&stk, size);
    for(int i = 0; s[i] != '\0'; i++)
    {
        if(stk.top != -1 &&abs(stk.arr[stk.top] - s[i]) == 32)
        {
            stk.top--;
        }
        else
        {
            stk.top++;
            stk.arr[stk.top] = s[i];
        }
    }
    stk.arr[stk.top + 1] = '\0';
    return stk.arr;
}
