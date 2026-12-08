#include <stdlib.h>
#include <string.h>

/*
 * HackerRank: Sparse Arrays
 * Time: O(N * Q * L) with direct string comparisons
 * Space: O(Q) for the returned counts
 * N = number of input strings, Q = number of queries, L = string length
 */
int* matchingStrings(int strings_count, char** strings,
                     int queries_count, char** queries,
                     int* result_count) {
    int *answers = (int *)calloc(queries_count, sizeof(int));

    for (int i = 0; i < queries_count; i++) {
        for (int j = 0; j < strings_count; j++) {
            if (strcmp(queries[i], strings[j]) == 0) {
                answers[i]++;
            }
        }
    }

    *result_count = queries_count;
    return answers;
}
