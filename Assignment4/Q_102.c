#include <stdio.h>

int main() {
    FILE *fp;
    int ch, prev = '\n';
    int character = 0, words = 0, lines = 0;
    int flag = 0;

    fp = fopen("Q_102.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        character++;
        prev = ch;

        if (ch == '\n') {
            lines++;
        }

        if (ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r' || ch == '\v' || ch == '\f') {
            flag = 0;
        } else if (flag == 0) {
            flag = 1;
            words++;
        }
    }

    if (character > 0 && prev != '\n') {
        lines++;
    }

    fclose(fp);

    printf("Total Characters: %d\n", character);
    printf("Total Words: %d\n", words);
    printf("Total Lines: %d\n", lines);

    return 0;
}

