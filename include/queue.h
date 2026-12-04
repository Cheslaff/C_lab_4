#ifndef QUEUE_H
#define QUEUE_H

#include <stddef.h>

typedef struct Node{
    double value;
    struct Node *next;
} Node;

typedef struct{
    Node *head;
    Node *tail;
    size_t size;
} Queue;

void queue_init(Queue *q);
int queue_push(Queue *q, double value);  // значение в конец
void append_node(Queue *q, Node *node);  // готовую ноду в конец
int queue_pop(Queue *q, double *value);
void queue_clear(Queue *q);

#endif