#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[50];
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    
    struct Student *students = (struct Student *)malloc(n * sizeof(struct Student));
    
    if(students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    for(int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: ");
        getchar();
        fgets(students[i].name, 50, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }
    
    printf("\nStudents with marks > 75:\n");
    for(int i = 0; i < n; i++) {
        if(students[i].marks > 75) {
            printf("Name: %s, Marks: %.2f\n", students[i].name, students[i].marks);
        }
    }
    
    free(students);
    
    return 0;
}
