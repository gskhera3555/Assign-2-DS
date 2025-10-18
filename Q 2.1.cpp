 #include <stdio.h> 
 
int main() { 
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; 
 
  int low = 0; 
  int high = 9; 
  int element = 7; 
 
  while (low <= high) { 
    int mid = (low + high) / 2; 
    if (arr[mid] == element) { 
      printf("Element found at index %d\n", mid); 
      return 0; 
    } else if (arr[mid] < element) { 
      low = mid + 1; 
    } else { 
      high = mid - 1; 
    } 
  } 
 
  printf("Element not found\n"); 
}
