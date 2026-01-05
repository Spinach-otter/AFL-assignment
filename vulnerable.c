#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h> // 支持 read 函数

int main(int argc, char** argv) {
    char buf[100];
    // 从标准输入读取数据
    if (read(0, buf, 100) < 1) return 0;

    // 简单逻辑分支
    if (buf[0] == 'A') {
        if (buf[1] == 'F') {
            if (buf[2] == 'L') {
                // 触发崩溃
                abort(); 
            }
        }
    }
    return 0;
}