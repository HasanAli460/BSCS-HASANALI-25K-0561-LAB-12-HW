#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char s1[100], s2[100];
    char *s3;
    int len1, len2;

    printf("Enter first string: ");
    fgets(s1, 100, stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(s2, 100, stdin);
    s2[strcspn(s2, "\n")] = '\0';

    len1 = strlen(s1);
    len2 = strlen(s2);

    s3 = (char *)malloc((len1 + len2 + 1) * sizeof(char));
    if(s3 == NULL) return 1;

    strcpy(s3, s1);
    strcat(s3, s2);

    printf("Concatenated: %s\n", s3);

    free(s3);

    return 0;
}
