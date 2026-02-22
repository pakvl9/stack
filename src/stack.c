#include <stdlib.h>
#include "../include/stack.h"

Stack *createStack() {
  Stack *stack = malloc(sizeof(Stack));
  stack -> cap = 8;
  stack -> data = malloc(sizeof(void *) * stack -> cap);
  stack -> len = 0;
  return stack;
}

void delStack(Stack *stack) {
  free(stack -> data);
  free(stack);
}

void stackAdd(Stack *stack, void *item) {
  if (stack -> cap < stack -> len + 1) {
    stack -> cap *= 2;
    stack -> data = realloc(stack -> data, sizeof(void *) * stack -> cap);
  }
  stack -> len++;
  stack -> data[stack -> len] = item;
}

void *stackPop(Stack *stack) {
    void **item = stack -> data[stack -> len];
    stack -> len --;
    return item;
}

void *stackTop(Stack *stack) {
    void **item = stack -> data[stack -> len];
    return item;
}