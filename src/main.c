#include <stdio.h>
#include "input.h"
#include "output.h"
#include "queue.h"
#include "sort.h"


int main(void){
    char line[1024];
    Queue queue;
    queue_init(&queue);

    printf("Введите числа через пробел: ");
    fflush(stdout);
    if (fgets(line, sizeof(line), stdin) == NULL){
        return 0;
    }
    if (input_parse(line, &queue) == 1){
        printf("Ошибка ввода!\n");
        return 1;
    }
    output_queue(stdout, &queue);
    select_sort(&queue);
    output_queue(stdout, &queue);
    queue_clear(&queue);
    return 0;
}