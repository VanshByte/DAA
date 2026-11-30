#include <stdio.h>

int set[] = {2, 3, 5, 6, 8}, sub[10], n = 5, target = 10;

void subsetSum(int idx, int sum, int k) {
    if (sum == target) {
        printf("{ ");
        for (int i = 0; i < k; i++) printf("%d ", sub[i]);
        printf("}\n");
        return;
    }
    if (idx == n || sum > target) return;
    
    sub[k] = set[idx];
    subsetSum(idx + 1, sum + set[idx], k + 1); 
    subsetSum(idx + 1, sum, k);                
}

int main() {
    printf("Subsets with sum %d:\n", target);
    subsetSum(0, 0, 0);
    
    return 0;
}
