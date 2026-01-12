#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50
#define COURSES 5

int count = 0;

struct student {
    char fname[50];
    char lname[50];
    int roll;
    float cgpa;
    int cid[COURSES];
};

struct student st[MAX];

/* Check roll number uniqueness */
int roll_exists(int roll) {
    for (int i = 0; i < count; i++) {
        if (st[i].roll == roll)
            return 1;
    }
    return 0;
}

/* Add Student */
void add_student() {
    if (count >= MAX) {
        printf("Maximum student limit reached!\n");
        return;
    }

    printf("Enter First Name: ");
    scanf("%s", st[count].fname);

    printf("Enter Last Name: ");
    scanf("%s", st[count].lname);

    printf("Enter Roll Number: ");
    scanf("%d", &st[count].roll);

    if (roll_exists(st[count].roll)) {
        printf("Roll number already exists!\n");
        return;
    }

    printf("Enter CGPA: ");
    scanf("%f", &st[count].cgpa);

    printf("Enter %d Course IDs:\n", COURSES);
    for (int i = 0; i < COURSES; i++)
        scanf("%d", &st[count].cid[i]);

    count++;
    printf("Student added successfully!\n");
}

/* Find by Roll Number */
void find_by_roll() {
    int roll;
    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (st[i].roll == roll) {
            printf("\nName: %s %s", st[i].fname, st[i].lname);
            printf("\nCGPA: %.2f", st[i].cgpa);
            printf("\nCourses: ");
            for (int j = 0; j < COURSES; j++)
                printf("%d ", st[i].cid[j]);
            printf("\n");
            return;
        }
    }
    printf("Student not found!\n");
}

/* Find by First Name */
void find_by_fname() {
    char name[50];
    int found = 0;

    printf("Enter First Name: ");
    scanf("%s", name);

    for (int i = 0; i < count; i++) {
        if (strcmp(st[i].fname, name) == 0) {
            printf("\nRoll: %d | %s %s | CGPA: %.2f\n",
                   st[i].roll, st[i].fname, st[i].lname, st[i].cgpa);
            found = 1;
        }
    }

    if (!found)
        printf("No student found with that name!\n");
}

/* Find by Course ID */
void find_by_course() {
    int cid, found = 0;
    printf("Enter Course ID: ");
    scanf("%d", &cid);

    for (int i = 0; i < count; i++) {
        for (int j = 0; j < COURSES; j++) {
            if (st[i].cid[j] == cid) {
                printf("\nRoll: %d | %s %s\n",
                       st[i].roll, st[i].fname, st[i].lname);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No students enrolled in this course!\n");
}

/* Total Students */
void total_students() {
    printf("Total Students: %d\n", count);
}

/* Delete Student */
void delete_student() {
    int roll;
    printf("Enter Roll Number to delete: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (st[i].roll == roll) {
            for (int j = i; j < count - 1; j++)
                st[j] = st[j + 1];
            count--;
            printf("Student deleted successfully!\n");
            return;
        }
    }
    printf("Student not found!\n");
}

/* Update Student */
void update_student() {
    int roll;
    printf("Enter Roll Number to update: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (st[i].roll == roll) {
            int ch;
            printf("1.First Name 2.Last Name 3.CGPA 4.Courses\n");
            scanf("%d", &ch);

            switch (ch) {
            case 1: scanf("%s", st[i].fname); break;
            case 2: scanf("%s", st[i].lname); break;
            case 3: scanf("%f", &st[i].cgpa); break;
            case 4:
                for (int j = 0; j < COURSES; j++)
                    scanf("%d", &st[i].cid[j]);
                break;
            }
            printf("Updated successfully!\n");
            return;
        }
    }
    printf("Student not found!\n");
}

/* Main */
int main() {
    int choice;

    while (1) {
        printf("\n1.Add 2.Find by Roll 3.Find by Name 4.Find by Course\n");
        printf("5.Total 6.Delete 7.Update 8.Exit\n");
        scanf("%d", &choice);

        switch (choice) {
        case 1: add_student(); break;
        case 2: find_by_roll(); break;
        case 3: find_by_fname(); break;
        case 4: find_by_course(); break;
        case 5: total_students(); break;
        case 6: delete_student(); break;
        case 7: update_student(); break;
        case 8: exit(0);
        default: printf("Invalid choice!\n");
        }
    }
}
