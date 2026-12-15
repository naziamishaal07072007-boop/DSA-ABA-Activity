#include <stdio.h>
#define MAX 100

char st[MAX];
int top = -1;

void push(char c) { if (top < MAX - 1) st[++top] = c; }
char pop(void) { return (top == -1) ? '\0' : st[top--]; }

int match(char a, char b) {
    return (a == '(' && b == ')') || (a == '{' && b == '}') || (a == '[' && b == ']');
}

int isBalanced(const char expr[]) {
    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if (c == '(' || c == '{' || c == '[') push(c);
        else if (c == ')' || c == '}' || c == ']') {
            if (top == -1 || !match(pop(), c)) return 0;
        }
    }
    return top == -1;
}

int main(void) {
    char expr[MAX];
    printf("Enter an expression: ");
    scanf("%99s", expr);
    printf("Result: %s\n", isBalanced(expr) ? "Balanced Expression" : "Unbalanced Expression");
    return 0;
}
