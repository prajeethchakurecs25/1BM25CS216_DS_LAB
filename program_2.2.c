/* Lab Program 2.2: Evaluate a postfix expression using a stack (single-digit operands) */
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int stack[50];
int top = -1;

void push(int x) { stack[++top] = x; }
int  pop(void)   { return stack[top--]; }

int main(void)
{
    char postfix[50], c;
    int i, a, b;

    printf("Enter a postfix expression (single-digit operands): ");
    scanf("%s", postfix);

    for (i = 0; i < strlen(postfix); i++) {
        c = postfix[i];
        if (isdigit(c))
            push(c - '0');
        else {
            b = pop();
            a = pop();
            switch (c) {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
            }
        }
    }
    printf("Result of evaluation = %d\n", pop());
    return 0;
}
