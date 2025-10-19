#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX_SIZE 100

typedef struct {
    double stack[MAX_SIZE];
    int top;
} Stack;

void initStack(Stack* s) {
    s->top = -1;
}

void push(Stack* s, double value) {
    if (s->top < MAX_SIZE - 1) {
        s->stack[++s->top] = value;
    }
}

double pop(Stack* s) {
    if (s->top >= 0) { 
        return s->stack[s->top--];
    }
    return 0;
}

double evaluatePostfix(char* expression) {
    Stack stack;
    initStack(&stack);
    char* token = strtok(expression, " ");
    
    while (token != NULL) {
        if (isdigit(token[0]) || (token[0] == '-' && token[1] != '\0')) {
            push(&stack, atof(token));
        } else {
            double operand2 = pop(&stack);
            double operand1 = pop(&stack);
            switch (token[0]) {
                case '+':
                    push(&stack, operand1 + operand2);
                    break;
                case '-':
                    push(&stack, operand1 - operand2);
                    break;
                case '*':
                    push(&stack, operand1 * operand2);
                    break;
                case '/':
                    if (operand2 != 0) {
                        push(&stack, operand1 / operand2);
                    } else {
                        printf("Error: Division by zero\n");
                        exit(1);
                    }
                    break;
            }
        }
        token = strtok(NULL, " ");
    }
    return pop(&stack);
}

int main() {
    char expression[] = "10 5 + 3 *";
    double result = evaluatePostfix(expression);
    printf("Postfix evaluation result: %.2f\n", result);
    return 0;
}