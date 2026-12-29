#include <stdio.h>
#include <string.h>
#include "student.h"

int read_students(const char *filename, Student students[], int max_count) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        fprintf(stderr, "错误：无法打开文件 %s\n", filename);
        return -1;
    }

    int count = 0;
    char line[256];

    while (fgets(line, sizeof(line), fp)) {
        line[strcspn(line, "\r\n")] = '\0';
        if (strlen(line) == 0) continue;

        char id[32], name[64];
        int score;

        // 按“学号 姓名 成绩”三列读取
        if (sscanf(line, "%31s %63s %d", id, name, &score) != 3) {
            fprintf(stderr, "错误：第 %d 行格式不正确：%s\n", count + 1, line);
            fclose(fp);
            return -1;
        }

        if (score < 0 || score > 100) {
            fprintf(stderr, "错误：第 %d 行成绩不在 0~100 范围内：%d\n", count + 1, score);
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
