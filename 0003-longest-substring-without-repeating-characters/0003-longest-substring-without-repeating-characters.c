#include <string.h>

int lengthOfLongestSubstring(char *s) {
    int last[128];

    for (int i = 0; i < 128; i++) {
        last[i] = -1;
    }

    int maxLen = 0;
    int start = 0;

    for (int end = 0; s[end] != '\0'; end++) {
        if (last[s[end]] >= start) {
            start = last[s[end]] + 1;
        }

        last[s[end]] = end;

        int len = end - start + 1;
        if (len > maxLen) {
            maxLen = len;
        }
    }

    return maxLen;
}