// Ex: 5c - System Call using getpid()
// Roll No: 11249A174
// Aim: To display the process ID using getpid().

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Process ID: %d\n", getpid());
    return 0;
}

/*
Sample Output:
Process ID: 3456
*/
