#include <stdio.h>

int main(void)
{
    int samples[] = {100, 200, 300};
    int *p = samples;

    size_t count = sizeof(samples) / sizeof(samples[0]);

    printf("array bytes = %u\n", (unsigned int)sizeof(samples));
    printf("pointer bytes = %u\n", (unsigned int)sizeof(p));

    for (size_t i = 0; i < count; i++)
    {
        printf("samples[%u] = %d, *(p + %u) = %d\n", (unsigned int)i,
               samples[i], (unsigned int)i, *(p + i));
    }

    p[1] = 250;
    printf("samples[1] = %d\n", samples[1]);

    p++;
    printf("*p = %d\n", *p);
    printf("p[1] = %d\n", p[1]);

    return 0;
}
