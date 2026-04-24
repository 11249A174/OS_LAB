// Ex: 8 - Deadlock Avoidance using Banker's Algorithm
// Roll No: 11249A174
// Aim: To avoid deadlock using Banker's Algorithm and determine safe state.

#include <stdio.h>

int main() {
    int n, m, i, j, k;
    int alloc[10][10], max[10][10], need[10][10];
    int avail[10], finish[10] = {0}, safeSeq[10];

    printf("Enter number of processes: ");
    scanf("%d", &n);
    printf("Enter number of resources: ");
    scanf("%d", &m);

    printf("Enter allocation matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);

    printf("Enter maximum matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &max[i][j]);

    printf("Enter available resources:\n");
    for (i = 0; i < m; i++)
        scanf("%d", &avail[i]);

    // Calculate Need matrix
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    // Find safe sequence
    for (k = 0; k < n; k++) {
        for (i = 0; i < n; i++) {
            if (!finish[i]) {
                int flag = 1;
                for (j = 0; j < m; j++) {
                    if (need[i][j] > avail[j]) {
                        flag = 0;
                        break;
                    }
                }
                if (flag) {
                    for (j = 0; j < m; j++)
                        avail[j] += alloc[i][j];
                    safeSeq[k] = i;
                    finish[i] = 1;
                }
            }
        }
    }

    int safe = 1;
    for (i = 0; i < n; i++) {
        if (!finish[i]) {
            safe = 0;
            break;
        }
    }

    if (safe) {
        printf("\nSystem is in SAFE state.\nSafe sequence: ");
        for (i = 0; i < n; i++)
            printf("P%d ", safeSeq[i]);
        printf("\n");
    } else {
        printf("\nSystem is in DEADLOCK state.\n");
    }

    return 0;
}

/*
Sample Input:
Processes: 5, Resources: 3
Allocation:  0 1 0 / 2 0 0 / 3 0 2 / 2 1 1 / 0 0 2
Maximum:     7 5 3 / 3 2 2 / 9 0 2 / 2 2 2 / 4 3 3
Available:   3 3 2

Sample Output:
System is in SAFE state.
Safe sequence: P1 P3 P4 P0 P2
*/
