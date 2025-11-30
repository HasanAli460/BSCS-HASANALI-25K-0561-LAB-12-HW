#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int size = 1000;
    char *str = (char *)malloc(size * sizeof(char));
    
    if(str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    printf("Enter a line of text: ");
    getchar();
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = '\0'; // for replacing \n with \0
    
    int len = strlen(str);
    
    printf("Reversed string: ");
    for(int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    
    free(str);
    
    return 0;
}
