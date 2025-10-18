#include <stdio.h> 
int main() { 
int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 1}; 
int count = 0, flag = 0; 
for (int i = 0; i < 10; i++) { 
flag = 0; 
for (int j = 0; j < i; j++) { 
if (arr[i] == arr[j]) { 
flag = 1; 
break; 
} 
} 
if (flag == 0) { 
count++; 
} 
} 
printf("Number of distinct elements in the array: %d\n", count); 
}

