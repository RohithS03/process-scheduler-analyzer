#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "process.h"
#include "algorithms.h"
#include "performance.h"

void test_fcfs() {
    Process p[3] = {
        {1, 0, 5, 1, 0, 0, 0, 5},
        {2, 1, 3, 1, 0, 0, 0, 3},
        {3, 2, 8, 1, 0, 0, 0, 8}
    };
    fcfs(p, 3);
    assert(p[0].completion_time == 5);
    assert(p[1].completion_time == 8);
    assert(p[2].completion_time == 16);
    printf("FCFS tests passed!\n");
}

int main() {
    printf("Running unit tests...\n");
    test_fcfs();
    printf("All tests passed!\n");
    return 0;
}
