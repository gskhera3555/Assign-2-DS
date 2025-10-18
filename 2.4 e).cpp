#include <stdio.h> 
int main() { 
char s; 
printf("Enter character: "); 
scanf("%c", &s); 
if (s >= 'A' && s <= 'Z') { 
s = s + 32; 
} 
printf("Lowercase character: %c\n", s); 
} 
