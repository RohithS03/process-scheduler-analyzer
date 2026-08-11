# Process Scheduler Analyzer

## 1. Title & Overview
A CPU process scheduling algorithm simulator and performance analyzer written in C.

## 2. Objective
To simulate and compare different CPU scheduling algorithms.

## 3. Vision
To provide a complete teaching and testing tool for CPU scheduling.

## 4. Problem Statement
Understanding CPU scheduling requires complex time-based calculations which are prone to manual error.

## 5. Key Features
- Supports FCFS, SJF, Priority, and Round Robin.
- Gantt chart generation.

## 6. Concepts Demonstrated
- Operating system scheduling.
- Resource allocation.

## 7. Technology Stack
- C language.

## 8. Architecture
Command line application with modular algorithm components.

## 9. Project Structure
- `cpu-scheduler/`: Contains source code.
- `Makefile`: Build instructions.

## 10. Prerequisites
- GCC compiler.
- Make.

## 11. Installation
1. Clone the repository.
2. Run `make`.

## 12. Configuration
N/A

## 13. Database Setup (if applicable)
N/A

## 14. Running the Project
```bash
make run
```

## 15. Usage
Provide the number of processes and details when prompted.

## 16. Complete Walkthrough
1. Execute `scheduler.exe`.
2. Input processes manually or from file.
3. Select algorithm.
4. View metrics.

## 17. Implementation Guide
See `algorithms.c` for scheduling logic.

## 18. Function/Class/Module Overview
- `fcfs()`
- `sjf()`
- `priority_sched()`
- `rr()`

## 19. Algorithms (where applicable)
- First Come First Serve
- Shortest Job First
- Priority Scheduling with Aging
- Round Robin

## 20. API Documentation (where applicable)
N/A

## 21. Testing Guide
Run `make test`

## 22. Verification Guide
Review output metrics against expected values.

## 23. Expected Results
Metrics should correctly reflect standard scheduling calculations.

## 24. Troubleshooting
Check file inputs for correct formatting.

## 25. Limitations
Fixed size structures limit maximum processes.

## 26. Security Considerations
Input validation required for safe file parsing.

## 27. Performance Considerations
O(n log n) sorting for initial queues.

## 28. Future Enhancements
- GUI visualization.
- Multi-core simulation.

## 29. Learning Outcomes
Deep understanding of OS dispatchers.

## 30. Credits / References
Silberschatz OS Concepts.
