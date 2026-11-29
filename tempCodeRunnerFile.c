#include <stdio.h>
int bs ( int arr [] ,int n, int key  )  

{
int low = 0 , high = n-1 ;
while 
  (low <= high ) 
{
int mid = low + high / 2 ;
 
if (arr[mid] == key )
return mid ;

if ( key > arr[mid]) 
    low = mid +1 ;
 else 
 high= mid - 1 ;


}


return -1 ;
} 


int main()
{
    int arr[] = { 100 , 200 , 300 , 400 , 500 , 600,  } ;
    int n = 6 ;
   int key = 400 ; 
int result = bs(arr,n , key );

if ( result >= 0)
printf("element found on index %d ", result);
else
printf("element not found ");
return 0 ;
} 