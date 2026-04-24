// Ex: 7c - CPU Scheduling - Shortest Job First (SJF - Non-Preemptive)
// Roll No: 11249A174
// Aim: To implement the Shortest Job First CPU scheduling algorithm.

#include <stdio.h>

int main() {
    int n, i, j;
    int bt[10], wt[10], tat[10], temp;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter burst times:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &bt[i]);

    // Sort by burst time (ascending)
    for (i = 0; i < n-1; i++) {
        for (j = i+1; j < n; j++) {
            if (bt[i] > bt[j]) {
                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }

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
6 2 8

Sample Output:
Process BT  WT  TAT
P1      2   0   2
P2      6   2   8
P3      8   8   16
*/
