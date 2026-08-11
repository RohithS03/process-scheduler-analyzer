#ifndef PERFORMANCE_H
#define PERFORMANCE_H

#include "process.h"

double avg_wait(Process p[], int n);
double avg_turnaround(Process p[], int n);
double throughput(Process p[], int n);

#endif
