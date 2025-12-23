# Parser 工具
一个简单的字符统计/文件行数统计工具，基于 C 语言实现。

## 功能说明
1. 统计字符串中指定字符的出现次数
2. （扩展功能）统计指定文件的行数

## 编译与使用
### 编译
```bash
# 编译生成可执行文件
make
# 清理编译产物
make clean
```

### 使用
```bash
# 基础功能：运行可执行文件
./parser_app
# 扩展功能：统计指定文件的行数
./parser_app README.md
```

### 调试
```bash
# 使用 GDB 调试
make debug
```

## 作者信息
- 作者：Your Name
- 邮箱：your_email@example.com
- 日期：2025
