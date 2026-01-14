#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
typedef struct Stack {
    int *data;
    int *minData;
    int top;
    int capacity;
} MinStack;
MinStack* createStack(int capacity) {
    MinStack* stack = (MinStack*)malloc(sizeof(MinStack));
    stack->data = (int*)malloc(capacity * sizeof(int));
    stack->minData = (int*)malloc(capacity * sizeof(int));
    stack->top = -1;
    stack->capacity = capacity;
    return stack;
}
void push(MinStack* stack, int value) {
    if (stack->top == stack->capacity - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack->data[++stack->top] = value;
    if (stack->top == 0 || value < stack->minData[stack->top - 1]) {
        stack->minData[stack->top] = value;
    } else {
        stack->minData[stack->top] = stack->minData[stack->top - 1];
    }
}
void pop(MinStack* stack) {
    if (stack->top == -1) {
        printf("Stack Underflow\n");
        return;
    }
    stack->top--;
}
int top(MinStack* stack) {
    if (stack->top == -1) {
        printf("Stack is Empty\n");
        return INT_MIN;
    }
    return stack->data[stack->top];
}
int getMin(MinStack* stack) {
    if (stack->top == -1) {
        printf("Stack is Empty\n");
        return INT_MIN;
    }
    return stack->minData[stack->top];
}
int main() {
    MinStack* stack = createStack(10);

    push(stack, 5);
    push(stack, 3);
    push(stack, 7);
    push(stack, 2);

    printf("Minimum: %d\n", getMin(stack)); 
    pop(stack);
    printf("Minimum: %d\n", getMin(stack));

    pop(stack);
    printf("Minimum: %d\n", getMin(stack));

    return 0;
}
