#include <stdio.h>
#include <string.h>
#include "input.h"
#include "output.h"
#include "queue.h"
#include "sort.h"
#include "fileio.h"


int main(int argc, char *argv[]){
    Queue queue, sorted;
    queue_init(&queue);
    queue_init(&sorted);

    // аргумент --file
    if (argc > 1){
        if (argc != 3 || strcmp(argv[1], "--file") != 0
            || file_load(argv[2], &queue, &sorted)){
            printf("Ошибка аргументов или файла!\n");
            queue_clear(&queue);
            queue_clear(&sorted);
            return 1;
        }
        output_queue(stdout, &queue);
        output_queue(stdout, &sorted);
        queue_clear(&queue);
        queue_clear(&sorted);
    }

    // базовая работа без аргументоу
    char line[1024];
    int run_again = 1;

    while (run_again){
        printf("Введите числа через пробел: ");
        fflush(stdout);
        if (fgets(line, sizeof(line), stdin) == NULL){
            break;
        }
        if (input_parse(line, &queue) == 1){
            printf("Ошибка ввода!\n");
        }
        else{
            output_queue(stdout, &queue);
            file_write("./results/result.txt", "w", "original: ", &queue);
            select_sort(&queue);
            output_queue(stdout, &queue);
            file_write("./results/result.txt", "a", "sorted: ", &queue);
            queue_clear(&queue);
        }
        printf("Повторить работу? (y/n): ");
        fflush(stdout);
        if (fgets(line, sizeof(line), stdin) == NULL){
            break;
        }
        run_again = (line[0] == 'y');
    }
}