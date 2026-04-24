// Ex: 6a - Process Management using fork()
// Roll No: 11249A174
// Aim: To create a child process using fork() and observe parent and child execution.

#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid;
    pid = fork();

    if (pid == 0) {
        printf("Child Process\n");
        printf("Child PID: %d\n", getpid());
    } else {
        printf("Parent Process\n");
        printf("Parent PID: %d\n", getpid());
    }

    return 0;
}

/*
Sample Output:
Parent Process
Parent PID: 3450
Child Process
Child PID: 3451
*/
