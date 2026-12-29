#include <stdio.h>
#include "student.h"

void calculate_statistics(const Student students[], int count,
                          double *avg, int *max_score, int *min_score) {
    if (count <= 0) {
        *avg = 0.0;
        *max_score = 0;
        *min_score = 0;
        return;
    }

    int sum = 0;
    *max_score = students[0].score;
    *min_score = students[0].score;

    for (int i = 0; i < count; i++) {
        sum += students[i].score;
        if (students[i].score > *max_score) *max_score = students[i].score;
        if (students[i].score < *min_score) *min_score = students[i].score;
    }

    *avg = (double)sum / count;
}

void print_students(const Student students[], int count) {
    for (int i = 0; i < count; i++) {
        printf("%2d. %-10s %-20s %3d\n",
               i + 1, students[i].id, students[i].name, students[i].score);
    }
}
