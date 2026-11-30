#include <stdio.h>
#include <string.h>

void naive(char text[], char pat[]) {
    int n = strlen(text), m = strlen(pat);
    for (int i = 0; i <= n - m; i++)
        if (strncmp(text + i, pat, m) == 0)
            printf("Naive: found at %d\n", i);
}

void kmp(char text[], char pat[]) {
    int n = strlen(text), m = strlen(pat), lps[20] = {0}, len = 0, i = 1;
    while (i < m) {
        if (pat[i] == pat[len]) lps[i++] = ++len;
        else if (len != 0) len = lps[len - 1];
        else lps[i++] = 0;
    }
    i = 0; int j = 0;
    while (i < n) {
        if (pat[j] == text[i]) { i++; j++; }
        if (j == m) { printf("KMP: found at %d\n", i - j); j = lps[j - 1]; }
        else if (i < n && pat[j] != text[i]) j ? (j = lps[j - 1]) : i++;
    }
}

int main() {
    char text[] = "AABAACAADAABAABA", pat[] = "AABA";
    naive(text, pat);
    kmp(text, pat);
    
    return 0;
}
