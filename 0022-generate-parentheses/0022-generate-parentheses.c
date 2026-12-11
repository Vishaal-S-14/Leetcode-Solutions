#include <stdlib.h>
#include <string.h>

void backtrack(char **result, int *returnSize,
               char *current,
               int pos,
               int open,
               int close,
               int n) {

    if (pos == 2 * n) {
        current[pos] = '\0';

        result[*returnSize] =
            (char *)malloc((2 * n + 1) * sizeof(char));

        strcpy(result[*returnSize], current);
        (*returnSize)++;
        return;
    }

    if (open < n) {
        current[pos] = '(';
        backtrack(result, returnSize,
                  current,
                  pos + 1,
                  open + 1,
                  close,
                  n);
    }

    if (close < open) {
        current[pos] = ')';
        backtrack(result, returnSize,
                  current,
                  pos + 1,
                  open,
                  close + 1,
                  n);
    }
}

char** generateParenthesis(int n, int* returnSize) {

    int maxSize = 1500;   // enough for n <= 8

    char **result =
        (char **)malloc(maxSize * sizeof(char *));

    *returnSize = 0;

    char current[17];     // 2*n <= 16

    backtrack(result,
              returnSize,
              current,
              0,
              0,
              0,
              n);

    return result;
}