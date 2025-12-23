# 编译器与编译选项
CC = gcc
CFLAGS = -Wall -g  # -g 用于GDB调试

# 目标可执行文件
TARGET = parser_app

# 依赖文件
SRCS = main.c parser.c
OBJS = $(SRCS:.c=.o)

# 默认目标：编译生成可执行文件
all: $(TARGET)

# 链接生成可执行文件
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# 编译 .c 文件为 .o 文件
%.o: %.c parser.h
	$(CC) $(CFLAGS) -c $< -o $@

# 清理编译产物
clean:
	rm -f $(OBJS) $(TARGET)

# 调试（GDB）
debug: $(TARGET)
	gdb ./$(TARGET)
