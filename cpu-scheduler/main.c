#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "process.h"
#include "algorithms.h"
#include "file_io.h"
#include "performance.h"

int main() {
    srand(time(NULL));
    int choice, n, runs = 1, compare = 0;
    Process *procs = NULL;
    
    printf("CPU Scheduler & Performance Analyzer\n");
    do {
        printf("\n1. Load from file\n2. Generate random\n3. Compare all algos\n4. Runs for stats\n0. Exit\nChoice: ");
        scanf("%d", &choice);
        
        if(choice == 1) {
            procs = load_from_file(&n);
        } else if(choice == 2) {
            n = 5 + rand() % 6;
            procs = generate_random(n);
        } else if(choice == 3) {
            compare = 1;
            procs = load_from_file(&n);
        } else if(choice == 4) {
            printf("Runs: "); scanf("%d", &runs);
            procs = load_from_file(&n);
        }
        
        if(procs && n > 0) {
            if(compare) {
                compare_algorithms(procs, n);
            } else {
                run_algorithm(procs, n, runs);
            }
            free(procs);
        }
    } while(choice != 0);
    return 0;
}
