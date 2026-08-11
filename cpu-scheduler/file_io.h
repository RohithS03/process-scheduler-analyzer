#ifndef FILE_IO_H
#define FILE_IO_H
#define MAX_PROCS 20

#include "process.h"

Process* load_from_file(int *n);
Process* generate_random(int n);
void copy_processes(Process dest[], Process src[], int n);

#endif