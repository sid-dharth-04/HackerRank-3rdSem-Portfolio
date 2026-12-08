#include <stdlib.h>

/*
 * HackerRank: Compare the Triplets
 * Time: O(1) because each input contains exactly 3 elements
 * Space: O(1)
 */
int* compareTriplets(int a_count, int* a, int b_count, int* b,
                     int* result_count) {
    int *scores = (int *)calloc(2, sizeof(int));

    for (int i = 0; i < 3; i++) {
        if (a[i] > b[i]) {
            scores[0]++;
        } else if (a[i] < b[i]) {
            scores[1]++;
        }
    }

    *result_count = 2;
    return scores;
}
