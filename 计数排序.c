#include <stdio.h>
#include <stdlib.h>

/*
 * 计数排序（Counting Sort）
 *
 * 思路：不比较大小，直接统计每个值出现了几次，再按顺序放回去。
 * 时间复杂度：O(n + k)，k 是数值范围（max - min + 1）
 * 空间复杂度：O(n + k)
 *
 * 适用：范围不大的整数（比如成绩 0~100）
 * 不适用：范围极大的数（比如 1 和 1000000 放一起，要开 100 万个格子）
 *
 * 下面这版支持负数（用 min 做偏移），并且是稳定排序（从后往前放）。
 */
void counting_sort(int a[], int n)
{
    if (n <= 1) {
        return;
    }

    /* 1. 找最大值和最小值，确定要开多大的桶 */
    int max = a[0], min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    int range = max - min + 1;

    /* 2. 开桶并清零。calloc 会初始化为 0 */
    int *count = (int *)calloc(range, sizeof(int));
    if (count == NULL) {
        printf("内存分配失败\n");
        return;
    }

    /* 3. 统计每个值出现几次。a[i] - min 把数值映射到 0..range-1 */
    for (int i = 0; i < n; i++) {
        count[a[i] - min]++;
    }

    /* 4. 前缀和：count[i] 变成“小于等于该值的元素有多少个” */
    for (int i = 1; i < range; i++) {
        count[i] += count[i - 1];
    }

    /* 5. 从后往前放，保证相同元素的相对顺序不变（稳定） */
    int *out = (int *)malloc(n * sizeof(int));
    if (out == NULL) {
        printf("内存分配失败\n");
        free(count);
        return;
    }
    for (int i = n - 1; i >= 0; i--) {
        int pos = --count[a[i] - min];
        out[pos] = a[i];
    }

    /* 6. 拷回原数组 */
    for (int i = 0; i < n; i++) {
        a[i] = out[i];
    }

    free(out);
    free(count);
}

void print_array(const char *title, int a[], int n)
{
    printf("%s", title);
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(void)
{
    int a[] = {4, -2, 2, 8, 3, 3, 1, -5, 8, 0};
    int n = sizeof(a) / sizeof(a[0]);

    print_array("排序前: ", a, n);
    counting_sort(a, n);
    print_array("排序后: ", a, n);

    return 0;
}
