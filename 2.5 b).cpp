 #include <stdio.h> 
int main() { 
int diag_elems[order] = {}; 
int lower_diag_elems[order - 1] = {}; 
int upper_diag_elems[order - 1] = {}; 
for (int i = 0; i < order; i++) { 
printf("Enter element %d: ", i); 
scanf("%d", &diag_elems[i]); 
} 
for (int i = 0; i < order - 1; i++) { 
printf("Enter lower diagonal element %d: ", i); 
scanf("%d", &lower_diag_elems[i]); 
} 
for (int i = 0; i < order - 1; i++) { 
printf("Enter upper diagonal element %d: ", i); 
scanf("%d", &upper_diag_elems[i]); 
} 
int matrix[order][order] = {}; 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
if (i == j) { 
matrix[i][j] = diag_elems[i]; 
} else if (i == j - 1) { 
matrix[i][j] = lower_diag_elems[i]; 
} else if (i == j + 1) { 
matrix[i][j] = upper_diag_elems[i]; 
} 
} 
} 
for (int i = 0; i < order; i++) { 
for (int j = 0; j < order; j++) { 
printf("%d ", matrix[i][j]); 
} 
printf("\n"); 
} 
}
