#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void findStudentByName(struct Student students[], int size, const char *name) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, name) == 0) {
            printf("\nStudent found:\n");
            printf("Name: %s", students[i].name);
            printf("Age: %d\n", students[i].age);
            printf("Grade: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nStudent with name '%s' not found.\n", name);
}

int main() {
    struct Student students[5];


    for (int i = 0; i < 5; i++) {
        printf("Enter details for student %d:\n", i + 1);

        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Age: ");
        scanf("%d", &students[i].age);

        printf("Grade: ");
        scanf("%f", &students[i].grade);
        getchar(); 

        printf("\n");
    }


    char searchName[50];
    printf("Enter the name of the student to search: ");
    fgets(searchName, sizeof(searchName), stdin);


    size_t len = strlen(searchName);
    if (len > 0 && searchName[len - 1] == '\n') {
        searchName[len - 1] = '\0';
    }

    findStudentByName(students, 5, searchName);

    return 0;
}
