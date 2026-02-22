typedef struct {
  void **data;
  int len;
  int cap;
} Stack;

Stack *createStack();

void stackAdd(Stack *stack, void *elem);

void *stackPop(Stack *stack);

void *stackTop(Stack *stack);

void delStack(Stack *stack);