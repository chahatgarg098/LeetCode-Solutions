#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        if (i % 15 == 0) {
            answer[i - 1] = strdup("FizzBuzz");
        } else if (i % 3 == 0) {
            answer[i - 1] = strdup("Fizz");
        } else if (i % 5 == 0) {
            answer[i - 1] = strdup("Buzz");
        } else {
            // Max n is 10^4 -> up to 5 digits + '\0', allocate 12 bytes safely
            char* numStr = (char*)malloc(12 * sizeof(char));
            if (numStr != NULL) {
                snprintf(numStr, 12, "%d", i);
            }
            answer[i - 1] = numStr;
        }
    }

    return answer;
}