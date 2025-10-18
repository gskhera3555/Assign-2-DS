 #include <stdio.h> 
int main() { 
int mat1[2][2] = {{3, 4}, {6, 9}}; 
int mat2[2][2] = {{1, 5}, {2, 8}}; 
int result[2][2] = {0}; 
for (int i = 0; i < 2; i++) { 
for (int j = 0; j < 2; j++) { 
for (int k = 0; k < 2; k++) { 
result[i][j] += mat1[i][k] * mat2[k][j]; 
} 
} 
} 
for (int i = 0; i < 2; i++) { 
for (int j = 0; j < 2; j++) { 
printf("%d ", result[i][j]); 
} 
printf("\n"); 
} 
return 0; 
}
