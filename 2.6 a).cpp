 #include <stdio.h>
 #define order 3 
int main() { 
int sparse_matrix[order][3] = {}; 
for (int i = 0; i < order; i++) { 
printf("Enter element %d, %d: ", i, 0); 
scanf("%d", &sparse_matrix[i][0]); 
printf("Enter element %d, %d: ", i, 1); 
scanf("%d", &sparse_matrix[i][1]); 
printf("Enter element %d, %d: ", i, 2); 
scanf("%d", &sparse_matrix[i][2]); 
} 
int transpose[order][3] = {}; 
for (int i = 0; i < order; i++) { 
transpose[i][0] = sparse_matrix[i][1]; 
transpose[i][1] = sparse_matrix[i][0]; 
transpose[i][2] = sparse_matrix[i][2]; 
} 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < 3; j++) { 
printf("%d ", transpose[i][j]); 
} 
printf("\n"); 
} 
}
