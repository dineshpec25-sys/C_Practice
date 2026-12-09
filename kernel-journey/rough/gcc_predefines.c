#include <stdio.h>

int main(void)
{
#if defined(__aarch64__)
    printf("aarch64\n");
#elif defined(__arm__)
    printf("arm\n");
#elif defined(__x86_64__)
    printf("x86_64\n");
#endif
    return 0;
}
