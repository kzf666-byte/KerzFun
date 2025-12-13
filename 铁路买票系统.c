#include <stdio.h>
#include <stdlib.h>

#define ROWS 20
#define COLS 5

// 座位字母映射
char col_to_letter(int col) {
    switch(col) {
        case 0: return 'A';
        case 1: return 'B';
        case 2: return 'C';
        case 3: return 'D';
        case 4: return 'F';
        default: return '?';
    }
}

int main() {
    int N;  // 购票次数
    scanf("%d", &N);
    
    // 初始化座位数组（0=空，1=已售）
    int seats[ROWS][COLS] = {{0}};
    int (*row_ptr)[COLS];  // 行指针
    
    while (N--) {
        int k;  // 本次购票张数
        scanf("%d", &k);
        
        int allocated = 0;
        row_ptr = seats;  // 重置行指针
        
        // 策略1: 寻找连续相邻座位
        for (int r = 0; r < ROWS && !allocated; r++, row_ptr++) {
            for (int start = 0; start <= COLS - k; start++) {
                int consecutive = 1;
                
                // 检查连续空位
                for (int i = 0; i < k; i++) {
                    if ((*row_ptr)[start + i]) {
                        consecutive = 0;
                        break;
                    }
                }
                
                // 找到连续座位
                if (consecutive) {
                    for (int i = 0; i < k-1; i++) {
                        (*row_ptr)[start + i] = 1;  // 标记为已售
                        printf("%d%c ", r + 1, col_to_letter(start + i));
                    }
                    (*row_ptr)[start + k-1] = 1;
                    printf("%d%c", r + 1, col_to_letter(start + k-1));
                    allocated = 1;
                    break;
                }
            }
        }
        
        // 策略2: 分配分散座位
        if (!allocated) {
            row_ptr = seats;  // 重置行指针
            int count = 0;
            
            for (int r = 0; r < ROWS && count < k-1; r++, row_ptr++) {
                for (int c = 0; c < COLS && count < k; c++) {
                    if (!(*row_ptr)[c]) {
                        (*row_ptr)[c] = 1;  // 标记为已售
                        printf("%d%c ", r + 1, col_to_letter(c));
                        count++;
                    }
                }
            }
            for (int r = 0; r < ROWS; r++, row_ptr++) {
                for (int c = 0; c < COLS; c++) {
                    if (!(*row_ptr)[c]) {
                        (*row_ptr)[c] = 1;  // 标记为已售
                        printf("%d%c", r + 1, col_to_letter(c));
                    }
                }
            }
        }
        printf("\n");
    }
    
    return 0;
}
