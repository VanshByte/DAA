#include <stdio.h>

int main()
{
    int arr[] = {10, 50, 20, 11};
    int n = 4;

   // Print ek ek element acc to index print karwae ke liye 
    printf("arr[0] = %d", arr[0]);
    printf("arr[1] = %d", arr[1]);
    printf("arr[2] = %d", arr[2]);
    printf("arr[3] = %d", arr[3]);

    // 2 arry ka sum karne k liye 
        int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    printf("Sum = %d", sum);
// largest element dundh ne ke liye  
    int max = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Largest element = %d", max);

    return 0;
}