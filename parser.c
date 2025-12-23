#include "parser.h"
#include <stdio.h>
#include <string.h>

// 统计字符串中指定字符的出现次数
int count_char(const char *str, char target) {
    if (str == NULL) return 0;
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == target) count++;
    }
    return count;
}

// （分支新增）统计文件行数
int count_lines(const char *filename) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) return -1; // 文件打开失败
    
    int lines = 0;
    char buf[1024];
    while (fgets(buf, sizeof(buf), fp) != NULL) {
        lines++;
    }
    fclose(fp);
    return lines;
}
