#include <stdio.h>
#include <time.h>

int main()
{
    int i = 1000;
    clock_t start, end;
    double cpu_time_used;

    start = clock();

    
    i = 0;

    end = clock();

    cpu_time_used = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Value of i: %d", i);
    printf("CPU time used: %f seconds", cpu_time_used);

    return 0;
}