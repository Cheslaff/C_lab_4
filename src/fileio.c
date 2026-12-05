#include <stdio.h>
#include <string.h>
#include "fileio.h"
#include "input.h"
#include "output.h"


// запись в файл последовательности с кратким описанием
int file_write(char *path, char *mode, char *desc, Queue *q){
    FILE *file = fopen(path, mode);
    if (file == NULL){
        return 1;
    }
    fprintf(file, "%s ", desc);
    output_queue(file, q);
    return fclose(file) != 0;
}


int load_row(FILE *file, char *desc, Queue *q){
    char line[4096];
    size_t n = strlen(desc);
    if (fgets(line, sizeof(line), file) == NULL){
        return 1;
    }
    if (strncmp(line, desc, n) != 0){
        return 1;
    }
    // прочитали описание
    // и перешагнули его, чтобы подгрузить из файла
    // очередь
    return input_parse(line + n, q);
}


int file_load(char *path, Queue *original, Queue *sorted){
    int ok1, ok2, status;
    FILE *file = fopen(path, "r");
    if (file == NULL){
        return 1;
    }
    ok1 = (load_row(file, "original:", original) == 0);
    ok2 = ok1 && (load_row(file, "sorted:", sorted) == 0);
    status = !(ok1 && ok2);
    fclose(file);
    return status;
}
