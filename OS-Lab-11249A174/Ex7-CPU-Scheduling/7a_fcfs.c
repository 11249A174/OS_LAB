// Ex: 7a - CPU Scheduling - FCFS (First Come First Serve)
// Roll No: 11249A174
// Aim: To implement the First Come First Serve (FCFS) CPU scheduling algorithm.

#include <stdio.h>

int main() {
    int n, i;
    int bt[10], wt[10], tat[10];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter burst times:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &bt[i]);

    wt[0] = 0;
    for (i = 1; i < n; i++)
        wt[i] = wt[i-1] + bt[i-1];

    for (i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    printf("\nProcess\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\n", i+1, bt[i], wt[i], tat[i]);

    return 0;
}

/*
Sample Input:
Enter number of processes: 3
Enter burst times:
5 3 8

Sample Output:
Process BT  WT  TAT
P1      5   0   5
P2      3   5   8
P3      8   8   16
*/
