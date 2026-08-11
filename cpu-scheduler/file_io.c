#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "process.h"
#include "file_io.h"

Process* load_from_file(int *n) {
    FILE *f = fopen("workload.txt", "r");
    if(!f) { printf("File not found\n"); return NULL; }
    fscanf(f, "%d", n);
    Process *p = malloc(*n * sizeof(Process));
    for(int i=0; i<*n; i++) {
        fscanf(f, "%d %d %d %d", &p[i].pid, &p[i].arrival_time, &p[i].burst_time, &p[i].priority);
    }
    fclose(f);
    return p;
}

Process* generate_random(int n) {
    Process *p = malloc(n * sizeof(Process));
    for(int i=0; i<n; i++) {
        p[i].pid = i+1;
        p[i].arrival_time = rand() % 20;
        p[i].burst_time = 1 + rand() % 30;
        p[i].priority = 1 + rand() % 10;
    }
    qsort(p, n, sizeof(Process), cmp_arrival);
    return p;
}

void copy_processes(Process dest[], Process src[], int n) {
    for(int i=0; i<n; i++) dest[i] = src[i];
}
