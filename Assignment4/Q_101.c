#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "ab");
    if (fp == NULL) {
        printf("Error!!");
        return 1;
    }

    printf("Enter number of students to append: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.roll);
        
        getchar();
        printf("Name: ");
        gets(s.name);
        
        printf("Total Marks: ");
        scanf("%f", &s.marks);

        fwrite(&s, sizeof(struct Student), 1, fp);
    }

    fclose(fp);
    printf("\nRecords successfully appended");

    return 0;
}

