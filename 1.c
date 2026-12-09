//按位运算
#include <stdio.h>

int main(int argc,char const *argv[])
{
    unsigned char a = 0x5A; // 0101 1010
    unsigned char b = 0x8C; // 1000 1100

    printf("--- 基础运算 ---\n");
    printf("a & b = 0x%02X\n", a & b); // 按位与
    printf("a | b = 0x%X\n", a | b); // 按位或
    printf("a ^ b = 0x%X\n", a ^ b); // 按位异或
    printf("~a    = 0x%X\n", (unsigned char)~a); // 按位取反

    printf("\n--- 嵌入式经典实战 ---\n");
    unsigned char switch_byte = 0x00; // 0000 0000 全关
    
    // 1. 把第 3 个开关打开 (利用左移制造掩码)
    switch_byte = switch_byte | (1 << 3); 
    printf("打开第3个开关后: 0x%02X\n", switch_byte); 

    // 2. 把第 3 个开关关掉 (利用按位与和取反)
    switch_byte = switch_byte & ~(1 << 3);
    printf("关掉第3个开关后: 0x%02X\n", switch_byte); 


    unsigned char c = 0xAA;
    printf("c=%hhx\n",c);
    printf("~c=%hhx\n",(char)~c);
    printf("-c=%hhx\n",(char)-c);




    return 0;
}