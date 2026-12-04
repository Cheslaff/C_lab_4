#include <stdlib.h>
#include "queue.h"

void queue_init(Queue *q){
    q->head = NULL;
    q->tail = NULL;
    q->size = 0;
}


int queue_push(Queue *q, double value){
    Node *node = malloc(sizeof(*node));
    if (node == NULL){
        return 1;
    }
    node->value = value;
    node->next = NULL;

    // если пустая очередь
    if (q->tail == NULL){
        q->head = node;
    }
    // если непустая, то в конец приклеиваем
    else{
        q->tail->next = node;
    }
    // обновляем информацию об очереди
    q->tail = node;
    q->size++;
    return 0;
}


void append_node(Queue *q, Node *node){
    node->next = NULL;
    if (q->tail == NULL){
        q->head = node;
    }
    else{
        q->tail->next = node;
    }
    q->tail = node;
    q->size++;
}


int queue_pop(Queue *q, double *value){
    Node *first = q->head;
    if (first == NULL){
        return 1;
    }
    *value = first->value;
    q->head = first->next;
    if (q->head == NULL){
        q->tail = NULL;
    }
    free(first);
    q->size--;
    return 0;
}


void queue_clear(Queue *q){
    double unused;
    while (queue_pop(q, &unused) == 0){}
}
