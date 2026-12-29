#include <stdio.h>
#include "student.h"

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "用法：%s <students.txt 文件路径>\n", argv[0]);
        return 1;
    }

    Student students[MAX_STUDENTS];
    int count = read_students(argv[1], students, MAX_STUDENTS);
    if (count < 0) {
        return 1; // 文件打开失败或数据非法（错误提示已在 read_students 中输出）
    }

    if (count == 0) {
        fprintf(stderr, "错误：文件中没有学生数据\n");
        return 1;
    }
   int nonempty = count_nonempty_lines(argv[1]);
   if (nonempty < 0) {
    return 1;
   }
   printf("非空行数量：%d\n", nonempty);		
    double avg;
    int max_score, min_score;
    calculate_statistics(students, count, &avg, &max_score, &min_score);

    printf("===== k 统计结果k =====\n");
    printf("学生人数：%d\n", count);
    printf("平均分：%.2f\n", avg);
    printf("最高分：%d\n", max_score);
    printf("最低分：%d\n", min_score);

    sort_students(students, count);

    printf("\n===== 按成绩从高到低排序 =====\n");
    print_students(students, count);

    return 0;
}
