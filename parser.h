#ifndef PARSER_H
#define PARSER_H

// 基础解析函数：统计字符串中指定字符的出现次数
int count_char(const char *str, char target);

// 分支新增：统计文件的行数（linecount 功能）
int count_lines(const char *filename);

#endif // PARSER_H
