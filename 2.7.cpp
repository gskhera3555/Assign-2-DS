 #include <iostream> 
int main() { 
int A[] = {2, 8, 2, 3, 8, 4, 6, 1, 9}; 
int cnt = 0; 
for (int i = 0; i < 8; i++) { 
int j = i + 1; 
if (A[i] > A[j] && i < j) { 
cnt += 1; 
} 
} 
std::cout << cnt; 
}
