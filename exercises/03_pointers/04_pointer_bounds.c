#include <stddef.h>
#include <stdio.h>

int main(void)
{
    int samples[] = {100, 200, 300, 400, 500};

    int *begin = samples + 1;
    int *end = samples + 4;

    ptrdiff_t count = end - begin; // 计算指针之间的差值
    int sum = 0;

    for (int *p = begin; p != end; p++)
    {
        printf("processing: %d\n", *p);
        sum += *p;
    }

    printf("count = %d\n", (int)count);
    printf("sum = %d\n", sum);

    return 0;
}
