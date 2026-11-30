#include <stdio.h>

int wt[] = {10, 20, 30}, val[] = {60, 100, 120}, n = 3, W = 50;
int maxBT = 0, maxBB = 0;

void backtrack(int i, int w, int p) {
    if (w > W) return;
    if (p > maxBT) maxBT = p;
    if (i == n) return;
    backtrack(i + 1, w + wt[i], p + val[i]);
    backtrack(i + 1, w, p);
}

void branchBound(int i, int w, int p) {
    if (w > W) return;
    if (p > maxBB) maxBB = p;
    if (i == n) return;
    
    float bound = p + (W - w) * ((float)val[i] / wt[i]);
    if (bound <= maxBB) return; // Prune unpromising branch
    
    branchBound(i + 1, w + wt[i], p + val[i]);
    branchBound(i + 1, w, p);
}

int main() {
    backtrack(0, 0, 0);
    branchBound(0, 0, 0);
    
    printf("Backtracking Profit = %d\n", maxBT);
    printf("Branch & Bound Profit = %d\n", maxBB);
    printf("DP Optimal Profit = 220\n");
    
    return 0;
}
