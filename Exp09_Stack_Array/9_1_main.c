#include <stdio.h>
int top = -1, stack[5], n = 5;

void push(int a) {
    if (top == n - 1) printf("\nStack is full");
    else { stack[++top] = a; printf("\nInserted successfully"); }
}
void pop() {
    if (top == -1) printf("\nStack is Empty");
    else printf("\n%d", stack[top--]);
}
int main() {
    push(10); push(20); push(30); push(40); push(50); push(60);
    pop(); pop(); pop(); pop(); pop(); pop();
    return 0;
}
