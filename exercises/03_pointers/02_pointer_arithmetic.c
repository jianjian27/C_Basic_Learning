#include <stdio.h>

int main(void)
{
    int samples[] = {100, 200, 300};
    char letters[] = {'A', 'B', 'C'};

    int *p = &samples[0];
    char *q = &letters[0];

    printf("p     = %p\n", (void *)p);
    printf("p + 1 = %p\n", (void *)(p + 1));

    printf("q     = %p\n", (void *)q);
    printf("q + 1 = %p\n", (void *)(q + 1));

    printf("pointer bytes = %u\n", (unsigned int)sizeof(p));
    printf("int bytes = %u\n", (unsigned int)sizeof(*p));

    p++;
    *p = 250;

    printf("samples[0] = %d\n", samples[0]);
    printf("samples[1] = %d\n", samples[1]);

    return 0;
}
