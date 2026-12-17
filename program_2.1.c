/* Lab Program 2.1: Convert a valid parenthesized infix expression to postfix */
#include <stdio.h>
#include <ctype.h>
#include <string.h>

char stack[50];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop(void)    { return stack[top--]; }

int prec(char c)
{
    switch (c) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
    }
    return 0;
}

int main(void)
{
    char infix[50], postfix[50], c;
    int i, k = 0;

    printf("Enter a valid parenthesized infix expression: ");
    scanf("%s", infix);

    for (i = 0; i < strlen(infix); i++) {
        c = infix[i];
        if (isalnum(c))
            postfix[k++] = c;
        else if (c == '(')
            push(c);
        else if (c == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[k++] = pop();
            pop();                       /* discard '(' */
        } else {
            while (top != -1 && stack[top] != '(' &&
                   (prec(stack[top]) > prec(c) ||
                   (prec(stack[top]) == prec(c) && c != '^')))
                postfix[k++] = pop();
            push(c);
        }
    }
    while (top != -1)
        postfix[k++] = pop();
    postfix[k] = '\0';

    printf("Postfix expression: %s\n", postfix);
    return 0;
}
