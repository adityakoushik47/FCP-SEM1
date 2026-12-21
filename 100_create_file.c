#include <stdio.h>

struct student { int roll; char name[50]; float total; };

int main(void) {
    struct student s;
    int n, i;

    FILE *fp = fopen("SVNITSTUDENT.DAT", "wb");
    if (fp == NULL) { printf("Cannot create file\n"); return 1; }

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1) { fclose(fp); return 1; }

    for (i = 0; i < n; i++) {
        printf("Roll number, name, total marks of student %d:\n", i + 1);
        if (scanf("%d %49[^\n0-9] %f", &s.roll, s.name, &s.total) != 3) {
            printf("Invalid input\n");
            break;
        }
        fwrite(&s, sizeof s, 1, fp);
    }
    fclose(fp);
    printf("%d record(s) saved\n", i);
    return 0;
}
