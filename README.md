# ⚙️ Process Scheduler Analyzer

> **Operating Systems CPU Scheduling Simulation & Performance Benchmarking Suite**

![C](https://img.shields.io/badge/C-11-00599C?style=for-the-badge&logo=c)
![POSIX](https://img.shields.io/badge/POSIX-Systems-black?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)

---

## 📌 Overview

**Process Scheduler Analyzer** is a C-based systems programming suite that simulates and compares classic Operating System CPU scheduling algorithms. It computes metrics including **Turnaround Time (TAT)**, **Waiting Time (WT)**, and **Response Time (RT)**.

---

## ✨ Implemented Scheduling Algorithms

- 🔹 **FCFS** (First-Come, First-Served)
- 🔹 **SJF** (Shortest Job First - Preemptive & Non-Preemptive)
- 🔹 **Round Robin (RR)** (Configurable Time Quantum)
- 🔹 **Priority Scheduling** (Preemptive & Non-Preemptive)

---

## 🚀 Quick Start Guide

```bash
git clone https://github.com/RohithS03/process-scheduler-analyzer.git
cd process-scheduler-analyzer

# Compile with GCC
gcc -O2 src/*.c -o scheduler_analyzer

# Run analyzer
./scheduler_analyzer
```

---

## 📜 License
Licensed under the [MIT License](LICENSE).
