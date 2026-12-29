CC = gcc
CFLAGS = -Wall -Wextra -g -std=c11
OBJS = main.o file_io.o statistics.o sort.o
TARGET = student_analyzer

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c student.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)
