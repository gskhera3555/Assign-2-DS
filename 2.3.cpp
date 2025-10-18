 #include <stdio.h> 
int main() { 
int arr[] = {1, 2, 3, 5}; 
int missing_elem; 
int size = sizeof(arr) / sizeof(arr[0]); 
for (int i = 0; i < size; i++) { 
if (arr[i] != i + 1) { 
missing_elem = i + 1; 
break; 
} 
} 
printf("Missing element is: %d\n", missing_elem); 
}
