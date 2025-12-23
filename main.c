#include "parser.h"
#include <stdio.h>

int main(int argc, char *argv[]) {
    // 基础功能：统计字符串中 'a' 的数量
    const char *test_str = "hello world, aaa bbb";
    int char_count = count_char(test_str, 'a');
    printf("字符 'a' 出现次数：%d\n", char_count);

    // 分支功能：如果传了文件参数，统计行数
    if (argc >= 2) {
        int line_count = count_lines(argv[1]);
        if (line_count >= 0) {
            printf("文件 %s 的行数：%d\n", argv[1], line_count);
        } else {
            printf("文件 %s 打开失败！\n", argv[1]);
        }
    }

    return 0;
}
