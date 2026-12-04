#include "output.h"

void output_queue(FILE *stream, Queue *q){
    for (Node *n = q->head; n != NULL; n = n->next){
        fprintf(stream, "%.15g ", n->value);
    }
    fprintf(stream, "\n");
}