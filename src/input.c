#include <ctype.h>
#include <stdlib.h>
#include "input.h"

int input_parse(char *text, Queue *q){
    char *end;
    double value;
    char *p = text;
    while (1){
        while (isspace((unsigned char)*p)){
            p++;
        }
        if (*p == '\0'){
            break;
        }
        
        value = strtod(p, &end);
        if (end == p || queue_push(q, value)==1){
            queue_clear(q);
            return 1;
        }
        p = end;
    }
    return q->size == 0;
}