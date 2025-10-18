 #include <stdio.h> 
 
int main() { 
  int diag_elems[order] = {}; 
  int matrix[order][order] = {}; 
 
  for (int i = 0; i < order; i++) { 
    printf("Enter element %d: ", i); 
    scanf("%d", &diag_elems[i]); 
  } 
 
  for (int i = 0; i < order; i++) { 
    for (int j = 0; j < order; j++) { 
      if (i >= j) { 
        matrix[i][j] = diag_elems[i]; 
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
