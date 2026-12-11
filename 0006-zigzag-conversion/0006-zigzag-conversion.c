#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int n = strlen(s);

    if (numRows == 1 || numRows >= n)
        return s;

    char **rows = (char **)malloc(numRows * sizeof(char *));
    int *pos = (int *)calloc(numRows, sizeof(int));

    for (int i = 0; i < numRows; i++)
        rows[i] = (char *)malloc((n + 1) * sizeof(char));

    int currRow = 0;
    int goingDown = 1;

    for (int i = 0; i < n; i++) {
        rows[currRow][pos[currRow]++] = s[i];

        if (currRow == 0)
            goingDown = 1;
        else if (currRow == numRows - 1)
            goingDown = 0;

        currRow += goingDown ? 1 : -1;
    }

    char *result = (char *)malloc((n + 1) * sizeof(char));
    int k = 0;

    for (int i = 0; i < numRows; i++) {
        for (int j = 0; j < pos[i]; j++) {
            result[k++] = rows[i][j];
        }
        free(rows[i]);
    }

    result[k] = '\0';

    free(rows);
    free(pos);

    return result;
}