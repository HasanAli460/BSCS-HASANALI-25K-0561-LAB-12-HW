#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int i;

    ptr = (int *)calloc(5, sizeof(int));
    if(ptr == NULL) return 1;
    printf("enter value: ");

    for(i = 0; i < 5; i++) {
        scanf("%d", &ptr[i]);
    }
printf("these are the value for calloc\n");
    for(i = 0; i < 5; i++) {
        printf("%d\t", ptr[i]);
    }
    printf("\n");

    free(ptr);

    ptr = (int *)malloc(5 * sizeof(int));
    if(ptr == NULL) return 1;
printf("enter value for malloc: ");
    for(i = 0; i < 5; i++) {
        scanf("%d", &ptr[i]);
    }
printf("these are the value for malloc\n");
    for(i = 0; i < 5; i++) {
        printf("%d\t", ptr[i]);
    }
    printf("\n");

    free(ptr);

    return 0;
}
