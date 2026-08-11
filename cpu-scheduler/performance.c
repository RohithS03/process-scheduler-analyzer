#include "performance.h"

double avg_wait(Process p[], int n) {
    double sum = 0;
    for(int i=0; i<n; i++) sum += p[i].waiting_time;
    return sum / n;
}

double avg_turnaround(Process p[], int n) {
    double sum = 0;
    for(int i=0; i<n; i++) sum += p[i].turnaround_time;
    return sum / n;
}

double throughput(Process p[], int n) {
    return n / (double)p[n-1].completion_time;
}
