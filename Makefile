CC=gcc
CFLAGS=-Wall -Wextra -std=c99
TARGET=scheduler.exe
SRCS=cpu-scheduler/main.c cpu-scheduler/process.c cpu-scheduler/algorithms.c cpu-scheduler/file_io.c cpu-scheduler/performance.c

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS) -lm

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)

test: cpu-scheduler/test_runner.c $(filter-out cpu-scheduler/main.c, $(SRCS))
	$(CC) $(CFLAGS) -o test_runner.exe cpu-scheduler/test_runner.c $(filter-out cpu-scheduler/main.c, $(SRCS)) -lm
	./test_runner.exe
