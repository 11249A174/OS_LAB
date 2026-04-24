// Ex: 9a - Memory Allocation - First Fit
// Roll No: 11249A174
// Aim: To allocate memory using the First Fit strategy.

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
        for (j = 0; j < nb; j++) {
            if (block[j] >= process[i]) {
                alloc[i] = j;
                block[j] -= process[i];
                break;
            }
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
P1      212   B2
P2      417   B5
P3      112   B2
P4      426   Not Allocated
*/
