#include <stdio.h>

#define MAX_P 10
#define MAX_R 10

/* Calculate Need = Max - Allocation and validate the matrices. */
int calculateNeed(int n, int m,
                  int alloc[MAX_P][MAX_R],
                  int max[MAX_P][MAX_R],
                  int need[MAX_P][MAX_R]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (alloc[i][j] < 0 || max[i][j] < 0) {
                printf("\nError: Resource counts cannot be negative.\n");
                return 0;
            }

            if (alloc[i][j] > max[i][j]) {
                printf("\nError: Allocation[%d][%d] exceeds Max[%d][%d].\n",
                       i, j, i, j);
                return 0;
            }

            need[i][j] = max[i][j] - alloc[i][j];
        }
    }
    return 1;
}

/* Display a resource matrix. */
void displayMatrix(const char *title, int n, int m,
                   int mat[MAX_P][MAX_R]) {
    printf("\n%s Matrix:\n", title);
    printf("Process\t");
    for (int j = 0; j < m; j++)
        printf("R%d\t", j);
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("P%d\t", i);
        for (int j = 0; j < m; j++)
            printf("%d\t", mat[i][j]);
        printf("\n");
    }
}

/* Run the Banker's Safety Algorithm. */
int isSafeState(int n, int m,
                int alloc[MAX_P][MAX_R],
                int need[MAX_P][MAX_R],
                int avail[MAX_R],
                int safeSeq[MAX_P],
                int finish[MAX_P]) {
    int work[MAX_R];
    int count = 0;

    for (int j = 0; j < m; j++)
        work[j] = avail[j];

    for (int i = 0; i < n; i++)
        finish[i] = 0;

    while (count < n) {
        int found = 0;

        for (int i = 0; i < n; i++) {
            if (finish[i] == 0) {
                int canExecute = 1;

                for (int j = 0; j < m; j++) {
                    if (need[i][j] > work[j]) {
                        canExecute = 0;
                        break;
                    }
                }

                if (canExecute) {
                    for (int j = 0; j < m; j++)
                        work[j] += alloc[i][j];

                    safeSeq[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }

        if (!found)
            break;
    }

    return count;
}

int main(void) {
    int n, m;
    int alloc[MAX_P][MAX_R], max[MAX_P][MAX_R];
    int need[MAX_P][MAX_R], avail[MAX_R];
    int safeSeq[MAX_P], finish[MAX_P];

    printf("=== Banker's Algorithm for Deadlock Avoidance ===\n");

    printf("Enter number of processes (1-%d): ", MAX_P);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_P) {
        printf("Error: Invalid number of processes.\n");
        return 1;
    }

    printf("Enter number of resource types (1-%d): ", MAX_R);
    if (scanf("%d", &m) != 1 || m < 1 || m > MAX_R) {
        printf("Error: Invalid number of resource types.\n");
        return 1;
    }

    printf("\nEnter Allocation Matrix (%d x %d):\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (scanf("%d", &alloc[i][j]) != 1) {
                printf("Error: Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nEnter Maximum Demand Matrix (%d x %d):\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (scanf("%d", &max[i][j]) != 1) {
                printf("Error: Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nEnter Available Resources Vector (%d values):\n", m);
    for (int j = 0; j < m; j++) {
        if (scanf("%d", &avail[j]) != 1 || avail[j] < 0) {
            printf("Error: Available resources must be non-negative integers.\n");
            return 1;
        }
    }

    if (!calculateNeed(n, m, alloc, max, need))
        return 1;

    displayMatrix("Need", n, m, need);

    int count = isSafeState(n, m, alloc, need, avail, safeSeq, finish);

    if (count == n) {
        printf("\nResult: SYSTEM IS IN A SAFE STATE.\n");
        printf("Safe Sequence: <");
        for (int i = 0; i < n; i++) {
            printf("P%d", safeSeq[i]);
            if (i < n - 1)
                printf(", ");
        }
        printf(">\n");
    } else {
        printf("\nResult: SYSTEM IS IN AN UNSAFE STATE (Deadlock may occur).\n");
        printf("Unfinished Processes: ");
        for (int i = 0; i < n; i++) {
            if (finish[i] == 0)
                printf("P%d ", i);
        }
        printf("\n");
    }

    return 0;
}