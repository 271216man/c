#include <stdio.h>
#define M 5   // 建议改成5，方便测试
#define N 5

int main() 
{
    int i, j, k, t, b; // 保留你的变量 t 和 b
    int a[M][N];

    printf("输入符合二维数组的数:\n");
    for(i = 0; i < M; i++) // 【修复】删掉了结尾的分号
    {
        for(j = 0; j < N; j++) 
        {
            scanf("%d", &a[i][j]); // 【修复】加上 & 
        }
    }

    // 遍历每一行，寻找行最大值
    for(i = 0; i < M; i++) 
    {
        // 1. 找第 i 行的最大值，存进 t，并记录它所在的列 col
        t = a[i][0];
        int col = 0; // 用来记录最大值的列下标
        for(j = 1; j < N; j++) 
        {
            if(a[i][j] > t) 
            {
                t = a[i][j];
                col = j;
            }
        }

        // 2. 验证：t 在其所在的列 (col) 中，是不是最小的？
        b = 1; // 用 b 当标志位，假设它是最小的
        for(k = 0; k < M; k++) 
        {
            if(a[k][col] < t) // 如果同列找到更小的
            {
                b = 0; // 推翻假设，不是鞍点
                break;
            }
        }

        // 3. 根据 b 的结果输出
        if(b == 1) 
        {
            printf("鞍点为%d\n", t);
        }
    }

    return 0;
}
