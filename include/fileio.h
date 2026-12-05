#ifndef FILEIO_H
#define FILEIO_H

#include <stdio.h>
#include "queue.h"

int file_write(char *path, char *mode, char *desc, Queue *q);
int load_row(FILE *file, char *desc, Queue *q);
int file_load(char *path, Queue *original, Queue *sorted);

#endif