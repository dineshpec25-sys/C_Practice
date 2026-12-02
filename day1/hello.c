#include <stdio.h>
int main() {
#if defined(__aarch64__)
    printf("Hello from ARM64 (aarch64)\n");
#elif defined(__arm__)
    printf("Hello from ARM32 (arm)\n");
#elif defined(__x86_64__)
    printf("Hello from x86_64\n");
#else
    printf("Hello from unknown arch\n");
#endif
    return 0;
}
