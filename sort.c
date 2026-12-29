#include "student.h"

void sort_students(Student students[], int count) {
    // 使用冒泡排序按成绩从高到低排列（分数相同时保持原顺序）
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (students[j].score < students[j + 1].score) {
                Student tmp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = tmp;
            }
        }
    }
}
