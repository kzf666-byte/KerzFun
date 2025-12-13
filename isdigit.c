#include <stdio.h>
#include <ctype.h>

int main() {
    char input[100];
    scanf("%[^=]", input);  // 读取到等号前的所有内容
    
   int result = 0;
    int i = 0;
    char op = '+';  // 初始操作符设为加号
    
    while (input[i] != '\0') {
        // 如果是数字
        if (isdigit(input[i])) {
            double num = 0;
            // 把连续的数字字符转换成数值
            while (isdigit(input[i])) {
                num = num * 10 + (input[i] - '0');
                i++;
            }
            
            // 根据前面的操作符进行计算
            if (op == '+') {
                result += num;
            } else if (op == '-') {
                result -= num;
            } else if (op == '*') {
                result *= num;
            } else if (op == '/') {
                if (num != 0) {
                    result /= num;
                } else {
                    return 1;
                }
            }    
        }
        // 如果是操作符
        else if (input[i] == '+' || input[i] == '-' || 
                 input[i] == '*' || input[i] == '/') {
            op = input[i];
            i++;
        }
        // 跳过其他字符（比如空格）
        else  {
                printf("错误的运算符:%c",input[i]);
                goto end;
    }
    
}
    printf("%d\n", result);
    end:
    return 0;

}