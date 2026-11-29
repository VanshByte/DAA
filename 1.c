#include<stdio.h>
int main() {
int a[] ={2,4,6,8,10,12,14,16};
int n= 8;
int key = 10;
int low = 0;
int high= n-1;

int mid;
while(low<=high)
{
mid = (low+high)/2;

if(a[mid]==key)
{
    printf("Element found at index %d", mid);
    break;
}
else if(a[mid]<key)
{
    low = mid + 1;
}
else
{
    high = mid - 1;
}
}

}