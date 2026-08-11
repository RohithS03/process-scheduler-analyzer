#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include "process.h"

void fcfs(Process p[], int n);
void sjf(Process p[], int n);
void priority_sched(Process p[], int n);
void rr(Process p[], int n, int quantum);

void run_algorithm(Process orig[], int n, int runs);
void compare_algorithms(Process orig[], int n);

#endif
