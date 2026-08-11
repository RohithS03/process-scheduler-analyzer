#ifndef PROCESS_H
#define PROCESS_H

typedef struct {
    int pid;
    int arrival_time;
    int burst_time;
    int priority;
    int waiting_time;
    int turnaround_time;
    int completion_time;
    int remaining_time;
} Process;

int cmp_arrival(const void *a, const void *b);
int cmp_burst(const void *a, const void *b);
int cmp_priority(const void *a, const void *b);
void print_processes(Process p[], int n);
void print_gantt(Process p[], int n);  // Simplified ASCII

#endif
