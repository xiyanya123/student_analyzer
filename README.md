# student_analyzer

## 功能

读取指定的学生成绩数据文件，统计学生人数、平均分、最高分和最低分，按成绩从高到低排序输出，并统计文件中的非空行数量。

## 编译方法
bash
make


清理编译产物：

bash
make clean


## 使用方法

bash
./student_analyzer <students.txt文件路径>


示例：

bash
./student_analyzer ~/linux_project/data/students.txt


## 数据格式

每行一条记录：

text
学号 姓名 成绩

成绩范围为 0~100。
