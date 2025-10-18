 #include <stdio.h>
 #define order 3 
int main() { 
int matrix[order][order] = {}; 
for (int i = 0; i < order; i++) { 
for (int j = i; j < order; j++) { 
printf("Enter element %d, %d: ", i, j); 
scanf("%d", &matrix[i][j]); 
matrix[j][i] = matrix[i][j]; 
} 
} 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
printf("%d ", matrix[i][j]); 
} 
printf("\n"); 
} 
}
