#include <stddef.h>
#include "sort.h"


void select_sort(Queue *q){
    Queue res;
    queue_init(&res);

    while (q->head != NULL){
        Node **min_link = &q->head;
        for (Node **link = &q->head->next; *link != NULL; link = &(*link)->next){
            if ((*link)->value < (*min_link)->value){
                min_link = link;
            }
        }
        Node *min = *min_link;  // указатель min на ноду
        *min_link = min->next;  // перескакиваем эту ноду (исключаем из списка)
        append_node(&res, min);
    }
    *q = res;
}
