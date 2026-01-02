#include <stdio.h>
#define N 5

int MyStack[N];

int tos = -1;
void Push();
void Pop();
void Display();

int main()
{
    int input;
    while (input != 4)
    {
        printf("Enter your choice \n 1. Push \n 2. Pop \n 3. Display \n 4. exit:");
        scanf(" %d\n", &input);

        switch (input)
        {
        case 1:
            Push();
            break;
        case 2:
            Pop();
            break;
        case 3:
            Display();
            break;
        case 4:
            break;
        default:
            break;
        }
    }

    return 0;
}

void Push()
{
    int new_data;
    if (tos == N - 1)
    {
        printf("Overflow");
    }
    else
    {
        printf("Enter the data you want to push");
        scanf("%d", &new_data);
        tos++;
        MyStack[tos] = new_data;
    }
}

void Pop()
{
    int temp;
    if (tos == -1)
    {
        printf("\n underflow");
    }
    else
    {
        temp = MyStack[tos];
        tos--;
        printf("the data you popped is %d\n", temp);
    }
}

void Display()
{
    printf("The stack is: \n");
    for (int i = tos; i > 0; i--)
    {
        printf(" %d \n", MyStack[i]);
    }
}
