
#include <stdio.h>
#include <string.h>

int main()
{
    char s[10005], stack[10005];
    int top = -1, i;

    scanf("%s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        if(s[i] == '(' || s[i] == '{' || s[i] == '[')
        {
            stack[++top] = s[i];
        }
        else
        {
            if(top == -1)
            {
                printf("false");
                return 0;
            }

            if((s[i] == ')' && stack[top] == '(') ||
               (s[i] == '}' && stack[top] == '{') ||
               (s[i] == ']' && stack[top] == '['))
            {
                top--;
            }
            else
            {
                printf("false");
                return 0;
            }
        }
    }

    if(top == -1)
        printf("true");
    else
        printf("false");

    return 0;
}
