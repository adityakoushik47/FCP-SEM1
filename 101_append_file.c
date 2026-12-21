#include <stdio.h>

struct student { int roll; char name[50]; float total; };

int main(void) {
    struct student s;
    char more = 'y';

    FILE *fp = fopen("SVNITSTUDENT.DAT", "ab+");
    if (fp == NULL) { printf("Cannot open file\n"); return 1; }

    while (more == 'y' || more == 'Y') {
        printf("Enter roll number, name, total marks:\n");
        if (scanf("%d %49[^\n0-9] %f", &s.roll, s.name, &s.total) != 3) break;
        fwrite(&s, sizeof s, 1, fp);
        printf("Add another? (y/n): ");
        if (scanf(" %c", &more) != 1) break;
    }

    rewind(fp);
    printf("\nRoll\tName\tTotal\n");
    while (fread(&s, sizeof s, 1, fp) == 1)
        printf("%d\t%s\t%.2f\n", s.roll, s.name, s.total);

    fclose(fp);
    return 0;
}
