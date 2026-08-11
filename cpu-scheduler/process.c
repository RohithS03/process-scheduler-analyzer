#include <stdio.h>
#include <stdlib.h>
#include "process.h"

int cmp_arrival(const void *a, const void *b) {
    return ((Process*)a)->arrival_time - ((Process*)b)->arrival_time;
}

int cmp_burst(const void *a, const void *b) {
    return ((Process*)a)->burst_time - ((Process*)b)->burst_time;
}

int cmp_priority(const void *a, const void *b) {
    return ((Process*)a)->priority - ((Process*)b)->priority;
}

void print_processes(Process p[], int n) {
    printf("\nPID\tArr\tBurst\tPri\tWait\tTA\n");
    for(int i=0; i<n; i++) {
        printf("%d\t%d\t%d\t%d\t%d\t%d\n", p[i].pid, p[i].arrival_time, p[i].burst_time,
               p[i].priority, p[i].waiting_time, p[i].turnaround_time);
    }
}

void print_gantt(Process p[], int n) {
    printf("|");
    for(int i=0; i<n; i++) {
        printf("P%d(%d)|", p[i].pid, p[i].burst_time);
    }
    printf("\n");
}
