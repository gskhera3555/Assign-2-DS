 #include <stdio.h>
 #include <string.h> 
int main() { 
char str1[100], str2[100]; 
char final_str[200]; 
printf("Enter the first string: "); 
gets(str1); 
printf("Enter the second string: "); 
gets(str2); 
strcpy(final_str, str1); 
strcat(final_str, str2); 
printf("The concatenated string is: %s\n", final_str); 
}
