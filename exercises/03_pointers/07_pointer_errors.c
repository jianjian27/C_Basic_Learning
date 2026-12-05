/*
判断指针能否解引用，要检查三件事：
1. 是否指向一个仍然存在的对象？
2. 是否在允许访问的范围内？
3. 是否允许通过这个指针进行当前的读写操作？
*/

#include <stddef.h>
#include <stdio.h>

int read_at(const int *data, size_t count, size_t index, int *result)
{
    if (data == NULL || result == NULL)
    {
        return 0;
    }

    if (index >= count)
    {
        return 0;
    }

    *result = data[index];
    return 1;
}

int main(void)
{
    int samples[] = {10, 20, 30};
    size_t count = sizeof(samples) / sizeof(samples[0]);

    int value = -1;

    if (read_at(samples, count, 1, &value))
    {
        printf("read succeeded: %d\n", value);
    }

    if (!read_at(samples, count, 3, &value))
    {
        printf("index rejected, value = %d\n", value);
    }

    if (!read_at(NULL, count, 0, &value))
    {
        printf("null pointer rejected\n");
    }

    return 0;
}
