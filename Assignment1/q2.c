
#include <stdio.h>
#include <string.h>

int main()
{
    char s[30005];
    int stack[30005];
    int top = -1, i, max = 0, len;

    scanf("%s", s);

    len = strlen(s);

    stack[++top] = -1;

    for(i = 0; i < len; i++)
    {
        if(s[i] == '(')
        {
            stack[++top] = i;
        }
        else
        {
            top--;

            if(top == -1)
            {
                stack[++top] = i;
            }
            else
            {
                int current = i - stack[top];

                if(current > max)
                    max = current;
            }
        }
    }

    printf("%d", max);

    return 0;
}
