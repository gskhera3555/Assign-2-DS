#define order 3
 #include <stdio.h> 
int main() { 
int matrix[order][order] = {}; 
int matrix2[order][order] = {}; 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
printf("Enter element %d, %d: ", i, j); 
scanf("%d", &matrix[i][j]); 
} 
} 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
printf("Enter element %d, %d: ", i, j); 
scanf("%d", &matrix2[i][j]); 
} 
} 
int sum[order][order] = {}; 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
sum[i][j] = matrix[i][j] + matrix2[i][j]; 
} 
} 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
printf("%d ", sum[i][j]); 
} 
printf("\n"); 
} 
}
