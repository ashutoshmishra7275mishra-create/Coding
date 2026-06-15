#include <stdio.h> 
#include <unistd.h> 
// Task 1: Simulating some work 
void task1() { 
    for (int i = 0; i < 1000000; i++); // Busy loop 
    printf("Task 1 completed.\n"); 
} 
// Task 2: Simulating I/O-like work 
void task2() { 
    sleep(1); // Simulates a 1-second delay
    printf("Task 2 completed.\n"); 
} 
// Task 3: Simulating CPU-bound work 
void task3() { 
    double sum = 0; 
    for (int i = 1; i <= 1000000; i++) { 
        sum += i * 0.0001; 
    } 
    printf("Task 3 completed. Result: %.2f\n", sum); 
} 
int main() { 
    printf("Starting Task Distribution Analysis...\n"); 
    // Calling the tasks sequentially
    task1(); 
    task2(); 
    task3(); 
    printf("All tasks completed.\n"); 
    return 0; 
}