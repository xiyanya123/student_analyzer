#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 1000

typedef struct {
    char id[32];       // 学号
    char name[64];     // 姓名
    int score;         // 成绩
} Student;

int read_students(const char *filename, Student students[], int max_count);
void calculate_statistics(const Student students[], int count,
                          double *avg, int *max_score, int *min_score);
void sort_students(Student students[], int count);
void print_students(const Student students[], int count);
int count_nonempty_lines(const char *filename);
#endif
