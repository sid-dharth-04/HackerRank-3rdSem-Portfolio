#include <stdlib.h>

/*
 * HackerRank: Dynamic Array
 * Time: O(N + Q) overall, excluding output allocation details
 * Space: O(N + Q) for the sequences and answers
 */
int* dynamicArray(int n, int queries_rows, int queries_columns,
                  int** queries, int* result_count) {
    int **seq = (int **)calloc(n, sizeof(int *));
    int *sizes = (int *)calloc(n, sizeof(int));
    int *capacities = (int *)calloc(n, sizeof(int));
    int *answers = (int *)malloc(queries_rows * sizeof(int));
    int lastAnswer = 0;
    int answerCount = 0;

    for (int i = 0; i < queries_rows; i++) {
        int type = queries[i][0];
        int x = queries[i][1];
        int y = queries[i][2];
        int idx = (x ^ lastAnswer) % n;

        if (type == 1) {
            if (sizes[idx] == capacities[idx]) {
                capacities[idx] = capacities[idx] == 0 ? 2 : capacities[idx] * 2;
                seq[idx] = (int *)realloc(seq[idx], capacities[idx] * sizeof(int));
            }
            seq[idx][sizes[idx]++] = y;
        } else if (type == 2) {
            lastAnswer = seq[idx][y % sizes[idx]];
            answers[answerCount++] = lastAnswer;
        }
    }

    for (int i = 0; i < n; i++) {
        free(seq[i]);
    }
    free(seq);
    free(sizes);
    free(capacities);

    *result_count = answerCount;
    return answers;
}
