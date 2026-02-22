#include <stdio.h>
#include "../include/stack.h"

void main() {
  Stack *stack = createStack();

  int item;
  printf("%d\n", (int) stackPop(stack));
  stackAdd(stack, (void *) 67);
  printf("%d\n", (int) stackTop(stack));
  stackAdd(stack, (void *) 52);
  printf("%d\n", (int) stackPop(stack));
  printf("%d\n", (int) stackTop(stack));

  delStack(stack);
}
