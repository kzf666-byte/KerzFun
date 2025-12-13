#include <stdio.h>
#include <string.h>

// 反转字符串
void reverse(char *str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

int main() {
    char num1[51], num2[51];
    int result[52] = {0};  // 结果数组，最多51位再加1位进位

    // 输入两个正整数
    gets(num1);
    gets(num2);

    int len1 = strlen(num1);
    int len2 = strlen(num2);

    // 反转输入的字符串
    reverse(num1);
    reverse(num2);

    int carry = 0;  // 进位
    int maxLen = (len1 > len2)? len1 : len2;
    for (int i = 0; i < maxLen; i++) {
        int sum = carry;
        if (i < len1) sum += num1[i] - '0';
        if (i < len2) sum += num2[i] - '0';
        result[i] = sum % 10;
        carry = sum / 10;
    }
    if (carry > 0) {
        result[maxLen] = carry;
        maxLen++;
    }

    // 反转结果数组
    for (int i = 0; i < maxLen / 2; i++) {
        int temp = result[i];
        result[i] = result[maxLen - i - 1];
        result[maxLen - i - 1] = temp;
    }

    // 输出结果
    for (int i = 0; i < maxLen; i++) {
        printf("%d", result[i]);
    }
    printf("\n");

    return 0;
}

