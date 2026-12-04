#include <stddef.h>
#include <stdio.h>

double average(const int *data, size_t count)
{
    long long sum = 0;

    for (size_t i = 0; i < count; i++)
    {
        sum += data[i];
    }

    return (double)sum / count;
}

int main(void)
{
    int samples[] = {100, 200, 300};
    size_t count = sizeof(samples) / sizeof(samples[0]);

    // 调用约定：数组有效，count > 0，累加结果不超范围。
    printf("average = %.2f\n", average(samples, count));

    const int *reader = samples;
    reader++;
    printf("*reader = %d\n", *reader);

    int *const writer = &samples[0];
    *writer = 150;
    printf("samples[0] = %d\n", samples[0]);

    return 0;
}
