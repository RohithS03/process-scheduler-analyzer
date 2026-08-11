#include <stdio.h>
#include <stdlib.h>
#include "process.h"
#include "algorithms.h"
#include "performance.h"
#include "file_io.h"

void fcfs(Process p[], int n) {
    qsort(p, n, sizeof(Process), cmp_arrival);
    int current_time = 0;
    for(int i = 0; i < n; i++) {
        current_time = (current_time < p[i].arrival_time) ? p[i].arrival_time : current_time;
        p[i].completion_time = current_time + p[i].burst_time;
        p[i].turnaround_time = p[i].completion_time - p[i].arrival_time;
        p[i].waiting_time = p[i].turnaround_time - p[i].burst_time;
        current_time = p[i].completion_time;
    }
    printf("FCFS Gantt: ");
    print_gantt(p, n);
    print_processes(p, n);
}

void sjf(Process p[], int n) {
    for(int i=0; i<n; i++) p[i].completion_time = 0;
    qsort(p, n, sizeof(Process), cmp_arrival);
    int complete = 0, current_time = 0;
    while(complete < n) {
        int idx = -1, min_burst = 999;
        for(int i=0; i<n; i++) {
            if(p[i].arrival_time <= current_time && p[i].completion_time == 0 && p[i].burst_time < min_burst) {
                min_burst = p[i].burst_time;
                idx = i;
            }
        }
        if(idx != -1) {
            p[idx].completion_time = current_time + p[idx].burst_time;
            p[idx].turnaround_time = p[idx].completion_time - p[idx].arrival_time;
            p[idx].waiting_time = p[idx].turnaround_time - p[idx].burst_time;
            current_time += p[idx].burst_time;
            complete++;
        } else current_time++;
    }
    printf("SJF Gantt: ");
    print_gantt(p, n);
    print_processes(p, n);
}

void priority_sched(Process p[], int n) {
    for(int i=0; i<n; i++) p[i].completion_time = 0;
    qsort(p, n, sizeof(Process), cmp_arrival);
    int complete = 0, current_time = 0;
    while(complete < n) {
        int idx = -1, min_pri = 999;
        for(int i=0; i<n; i++) {
            if(p[i].arrival_time <= current_time && p[i].completion_time == 0 && p[i].priority < min_pri) {
                min_pri = p[i].priority;
                idx = i;
            }
        }
        if(idx != -1) {
            p[idx].completion_time = current_time + p[idx].burst_time;
            p[idx].turnaround_time = p[idx].completion_time - p[idx].arrival_time;
            p[idx].waiting_time = p[idx].turnaround_time - p[idx].burst_time;
            current_time += p[idx].burst_time;
            complete++;
            // Aging: decrease priority value (increase priority) for waiting processes
            for(int i=0; i<n; i++) {
                if(i != idx && p[i].arrival_time <= current_time && p[i].completion_time == 0) {
                    if (p[i].priority > 0) p[i].priority--;
                }
            }
        } else current_time++;
    }
    printf("Priority Gantt: ");
    print_gantt(p, n);
    print_processes(p, n);
}

void rr(Process p[], int n, int quantum) {
    for(int i=0; i<n; i++) {
        p[i].remaining_time = p[i].burst_time;
        p[i].completion_time = 0;
    }
    int current_time = 0;
    printf("RR(q=%d) Gantt: ", quantum);
    int complete = 0;
    qsort(p, n, sizeof(Process), cmp_arrival);
    
    int queue[1000];
    int front = 0, rear = 0;
    int in_queue[MAX_PROCS] = {0};
    
    // Initial push
    for(int i=0; i<n; i++) {
        if(p[i].arrival_time <= current_time) {
            queue[rear++] = i;
            in_queue[i] = 1;
        }
    }
    
    while(complete < n) {
        if (front == rear) {
            current_time++;
            for(int i=0; i<n; i++) {
                if(p[i].arrival_time <= current_time && p[i].remaining_time > 0 && !in_queue[i]) {
                    queue[rear++] = i;
                    in_queue[i] = 1;
                }
            }
            continue;
        }
        
        int i = queue[front++];
        int exec = (p[i].remaining_time > quantum) ? quantum : p[i].remaining_time;
        printf("P%d(%d)|", p[i].pid, exec);
        p[i].remaining_time -= exec;
        current_time += exec;
        
        // Add new arrivals to queue
        for(int j=0; j<n; j++) {
            if(p[j].arrival_time <= current_time && p[j].remaining_time > 0 && !in_queue[j]) {
                queue[rear++] = j;
                in_queue[j] = 1;
            }
        }
        
        if(p[i].remaining_time > 0) {
            queue[rear++] = i; // Re-queue
        } else {
            p[i].completion_time = current_time;
            p[i].turnaround_time = p[i].completion_time - p[i].arrival_time;
            p[i].waiting_time = p[i].turnaround_time - p[i].burst_time;
            complete++;
        }
    }
    printf("\n");
    print_processes(p, n);
}


void run_algorithm(Process orig[], int n, int runs) {
    Process p[MAX_PROCS];
    double total_wait = 0, total_ta = 0;
    printf("Algo (1=FCFS,2=SJF,3=Pri,4=RR): ");
    int algo; scanf("%d", &algo);
    int quantum = 2;
    
    for(int r=0; r<runs; r++) {
        copy_processes(p, orig, n);
        if(algo==1) fcfs(p,n);
        else if(algo==2) sjf(p,n);
        else if(algo==3) priority_sched(p,n);
        else { printf("Quantum: "); scanf("%d",&quantum); rr(p,n,quantum); }
        total_wait += avg_wait(p,n);
        total_ta += avg_turnaround(p,n);
    }
    double total_time = 0;
    for(int i = 0; i < n; i++) {
        if (p[i].completion_time > total_time) {
            total_time = p[i].completion_time;
        }
    }
    double throughput = (total_time > 0) ? (double)n / total_time : 0;
    printf("\nAvg Wait: %.2lf, Avg TA: %.2lf, Throughput: %.2lf\n", 
           total_wait/runs, total_ta/runs, throughput);
}

void compare_algorithms(Process orig[], int n) {
    Process p1[MAX_PROCS], p2[MAX_PROCS], p3[MAX_PROCS], p4[MAX_PROCS];
    
    copy_processes(p1, orig, n); fcfs(p1, n);
    printf("FCFS Avg Wait: %.2lf\n", avg_wait(p1,n));
    
    copy_processes(p2, orig, n); sjf(p2, n);
    printf("SJF Avg Wait: %.2lf\n", avg_wait(p2,n));
    
    copy_processes(p3, orig, n); priority_sched(p3, n);
    printf("Priority Avg Wait: %.2lf\n", avg_wait(p3,n));
    
    copy_processes(p4, orig, n); rr(p4, n, 4);
    printf("RR Avg Wait: %.2lf\n", avg_wait(p4,n));
}
