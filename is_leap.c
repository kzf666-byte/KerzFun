#include <stdio.h>

// 判断是否为闰年
int is_leap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// 返回某年某月有多少天
int days_in_month(int year, int month) 
{
    int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && is_leap(year)) 
        {
        return 29;
        }
    return days[month];
}

// 计算从公元元年到指定日期的总天数（简化版，从 1900 年附近开始也行）
long long total_days(int year, int month, int day) 
{
    long long total = 0;
    // 先累加完整年份的天数
    for (int y = 1; y < year; y++) {
        total += is_leap(y) ? 366 : 365;
    }
    // 再累加当年的月份天数
    for (int m = 1; m < month; m++) {
        total += days_in_month(year, m);
    }
    // 最后加上日
    total += day;
    return total;
}

int main() {
    int y, m, d;
    int result = scanf("%4d-%2d-%2d", &y, &m, &d);

    // 输入合法性检查
    if (result != 3 || y < 1 || m < 1 || m > 12 || d < 1 || d > 31) 
    {
        printf("Invalid input");
        return 0;
    }
    if (d > days_in_month(y, m))
    {
        printf("Invalid input");
        return 0;
    }

    // 基准日：1990-01-05
    long long base = total_days(1990, 1, 1);
    long long target = total_days(y, m, d);
    long long diff = target - base;

    if (diff > 0)
    {
    int more=diff%5;
        if (more <= 3)
        {
        printf("working");
        }
        else
        {
        printf("rest");
        }
    } 
    else if (diff <=0)
    {
        printf("Invalid input");
        return 0;
    } 
   

    return 0;
}
