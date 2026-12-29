#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "student.h"

static int is_blank_line(const char *line) {
    for (int i = 0; line[i] != '\0'; i++) {
        if (!isspace((unsigned char)line[i])) {
            return 0;
        }
    }
    return 1;
}

int read_students(const char *filename, Student students[], int max_count) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        fprintf(stderr, "错误：无法打开文件 %s\n", filename);
        return -1;
    }

    int count = 0;
    int line_no = 0;
    char line[256];

    while (fgets(line, sizeof(line), fp)) {
        line_no++;
        line[strcspn(line, "\r\n")] = '\0';

        if (is_blank_line(line)) {
            continue;
        }

        char id[32], name[64];
        int score;

        if (sscanf(line, "%31s %63s %d", id, name, &score) != 3) {
            fprintf(stderr, "错误：第 %d 行格式不正确：%s\n", line_no, line);
            fclose(fp);
            return -1;
        }

        if (score < 0 || score > 100) {
            fprintf(stderr, "错误：第 %d 行成绩不在 0~100 范围内：%d\n", line_no, score);
            fclose(fp);
            return -1;
        }

        if (count >= max_count) {
            fprintf(stderr, "错误：学生人数超过最大限制 %d\n", max_count);
            fclose(fp);
            return -1;
        }

        strncpy(students[count].id, id, sizeof(students[count].id) - 1);
        students[count].id[sizeof(students[count].id) - 1] = '\0';

        strncpy(students[count].name, name, sizeof(students[count].name) - 1);
        students[count].name[sizeof(students[count].name) - 1] = '\0';

        students[count].score = score;
        count++;
    }

    fclose(fp);
    return count;
}

int count_nonempty_lines(const char *filename) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        fprintf(stderr, "错误：无法打开文件 %s\n", filename);
        return -1;
    }

    int count = 0;
    char line[256];

    while (fgets(line, sizeof(line), fp)) {
        if (!is_blank_line(line)) {
            count++;
        }
    }

    fclose(fp);
    return count;
}
