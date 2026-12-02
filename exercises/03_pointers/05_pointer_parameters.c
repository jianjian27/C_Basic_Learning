/*
1. 普通参数收到的是值的副本
void change(int value)
{
    value = 200;
}
调用：
int sample = 100;
change(sample);
sample 仍然是 100。函数修改的是局部参数 value，没有修改外面的变量。

2. 传入地址，通过指针修改原变量
void change(int *value)
{
    *value = 200;
}
调用方式变为：
change(&sample);
*/

#include <stddef.h>
#include <stdio.h>

void set_sample(int *target, int value) { *target = value; }

void add_offset(int *data, size_t count, int offset)
{
    for (size_t i = 0; i < count; i++)
    {
        data[i] += offset;
    }
}

int main(void)
{
    int sample = 100;
    set_sample(&sample, 200);
    printf("sample = %d\n", sample);

    int samples[] = {100, 200, 300, 400, 500};
    size_t count = sizeof(samples) / sizeof(samples[0]);

    add_offset(samples, count, 10);

    for (size_t i = 0; i < count; i++)
    {
        printf("%d ", samples[i]);
    }
    printf("\n");

    return 0;
}
