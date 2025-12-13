#include <stdio.h>
#include <string.h>

typedef struct 
{
    char data[114514];
    int top;
}Stack;
//write first and advance second,thus the final pos is null
void push(Stack* s,char c)
{
    s->data[s->top]=c;
    s->top++;
}
//backspace first and print second,thus the first income char isnt null
void pop(Stack* s)
{   
    s->top--;
    printf("%c",s->data[s->top]);     
}

void initStack(Stack* s)
{
    s->top=0;
}

int main()
{
    Stack s;
    initStack(&s);
    char str[114514];
    scanf("%s",str);
    int len=strlen(str);

    for(int i=0;i<len;i++)
    {
        push(&s,str[i]);
    }

    for(int i=0;i<len;i++)
    {
        pop(&s);
    }
}