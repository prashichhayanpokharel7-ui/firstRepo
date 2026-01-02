// infix to postfix

#include <stdio.h>
#include <ctype.h>
#define N 50

char MyStack[N];

int tos = -1;
// isalnum() bultin function

int priority(char c);
void Push(char new_data);
int Pop();

int main()
{
    char expr[20];
    char x;
    char *p;
    p = expr;

    printf("Enter the infix expression");
    scanf(" %s", expr);
    while (*p != '\0')
    {
        if (isalnum(*p))
        {
            printf(" %c", *p);
        }
        else if (*p == '(')
        {
            Push(*p);
        }
        else if (*p == ')')
        {
            while ((x = Pop()) != '(')
            {
                printf(" %c", x);
            }
        }
        else
        {
            while (priority(MyStack[tos]) >= priority(*p))

            {
                x = Pop();
                printf(" %c", x);
            }
            Push(*p);
        }
        p++;
    }
    while (tos != -1)
    {
        x = Pop();
        printf(" %c", x);
    }
    return 0;
}

int priority(char c)
{
    if (c == '(')
    {
        return 0;
    }
    else if (c == '+' || c == '-')
    {
        return 1;
    }
    else if (c == '*' || c == '/')
    {
        return 2;
    }
    return -1;
}

void Push(char new_data)
{
    tos++;
    MyStack[tos] = new_data;
}

int Pop()
{
    if (tos == -1)
        return -1;
    else
        return MyStack[tos--];
}