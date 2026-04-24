// Ex: 9b - Memory Allocation - Best Fit
// Roll No: 11249A174
// Aim: To allocate memory using the Best Fit strategy.

#include <stdio.h>

int main() {
    int nb, np, i, j;
    int block[10], process[10], alloc[10];

    printf("Enter number of blocks: ");
    scanf("%d", &nb);
    printf("Enter block sizes:\n");
    for (i = 0; i < nb; i++)
        scanf("%d", &block[i]);

    printf("Enter number of processes: ");
    scanf("%d", &np);
    printf("Enter process sizes:\n");
    for (i = 0; i < np; i++) {
        scanf("%d", &process[i]);
        alloc[i] = -1;
    }

    for (i = 0; i < np; i++) {
        int best = -1;
        for (j = 0; j < nb; j++) {
            if (block[j] >= process[i]) {
                if (best == -1 || block[j] < block[best])
                    best = j;
            }
        }
        if (best != -1) {
            alloc[i] = best;
            block[best] -= process[i];
        }
    }

    printf("\nProcess\tSize\tBlock\n");
    for (i = 0; i < np; i++) {
        printf("P%d\t%d\t", i+1, process[i]);
        if (alloc[i] != -1)
            printf("B%d\n", alloc[i]+1);
        else
            printf("Not Allocated\n");
    }

    return 0;
}

/*
Sample Output:
Process Size  Block
P1      212   B4
P2      417   B2
P3      112   B3
P4      426   B5
*/
