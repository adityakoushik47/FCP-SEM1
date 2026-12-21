#include <stdio.h>
#include <ctype.h>

int main(void) {
    char name[100];
    int c, last = '\n', inWord = 0;
    long chars = 0, words = 0, lines = 0;

    printf("Enter file name: ");
    if (scanf("%99s", name) != 1) return 1;

    FILE *fp = fopen(name, "r");
    if (fp == NULL) { printf("Cannot open file\n"); return 1; }

    while ((c = fgetc(fp)) != EOF) {
        chars++;
        if (c == '\n') lines++;
        if (isspace(c)) inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
        last = c;
    }
    if (last != '\n') lines++;   /* last line without newline */
    fclose(fp);

    printf("Characters = %ld\nWords = %ld\nLines = %ld\n", chars, words, lines);
    return 0;
}
