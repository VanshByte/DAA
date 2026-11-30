#include <stdio.h>
#include <string.h>

int main() {
    char text[] = "AABAACAADAABAABA", pat[] = "AABA";
    int n = strlen(text), m = strlen(pat), q = 101, d = 256;
    int p = 0, t = 0, h = 1;

    for (int i = 0; i < m - 1; i++) h = (h * d) % q;
    for (int i = 0; i < m; i++) {
        p = (d * p + pat[i]) % q;
        t = (d * t + text[i]) % q;
    }

    for (int i = 0; i <= n - m; i++) {
        if (p == t && strncmp(text + i, pat, m) == 0)
            printf("Pattern found at index %d\n", i);
        if (i < n - m) {
            t = (d * (t - text[i] * h) + text[i + m]) % q;
            if (t < 0) t += q;
        }
    }
    
    return 0;
}
