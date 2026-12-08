#include <stdlib.h>
#include <string.h>

/*
 * HackerRank: Time Conversion
 * Time: O(1)
 * Space: O(1)
 */
char* timeConversion(char* s) {
    char *result = (char *)malloc(9 * sizeof(char));
    int hour = (s[0] - '0') * 10 + (s[1] - '0');

    if (strcmp(s + 8, "AM") == 0) {
        if (hour == 12) {
            hour = 0;
        }
    } else {
        if (hour != 12) {
            hour += 12;
        }
    }

    result[0] = (char)('0' + hour / 10);
    result[1] = (char)('0' + hour % 10);
    memcpy(result + 2, s + 2, 6);
    result[8] = '\\0';

    return result;
}
