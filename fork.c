#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t pid;
    
    pid = fork(); // Create a new process
    
    if (pid < 0) {
        // fork failed
        perror("fork error");
        exit(1);
    } else if (pid == 0) {
        // Child process
        printf("Child process running. PID: %d, Parent PID: %d\n", getpid(), getppid());
    } else {
        // Parent process
        printf("Parent process running. PID: %d, Child PID: %d\n", getpid(), pid);
    }
    
    return 0;
}