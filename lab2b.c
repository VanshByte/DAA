#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int m, i, j, key;

    printf("Enter input size: ");
    scanf("%d", &m);

    int a[m];

    for (i = 0; i < m; i++)
        a[i] = rand() % 10000;

    clock_t start = clock();

    for (i = 1; i < m; i++)
    {
        key = a[i];
        j = i - 1;

        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }

    clock_t end = clock();

    printf("Input size: %d\n", m);
    printf("CPU time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}