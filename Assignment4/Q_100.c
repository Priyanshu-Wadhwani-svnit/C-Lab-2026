#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    int n, i;
	struct Student s;
    
    fp = fopen("SVNITSTUDENT.JAVA", "a");
    
    if (fp == NULL) {
        printf("Error");
        exit(1);
    }
    
    printf("Enter Number of Students: ");
    scanf("%d",&n);
    
     for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &s.roll_no);
		getchar();

        printf("Name: ");
        gets(s.name);

        printf("Total Marks: ");
        scanf("%f", &s.marks);
        
        fprintf(fp, "%d\t\t%s\t%.2f\n", s.roll_no, s.name, s.marks);
		
}

fclose(fp);
printf("\nAdded Successfully!! ");
return 0;
}



