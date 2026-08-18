#include <stdio.h>
int main() { 
    double bytes;
    double kb, mb, gb;
    printf("enter memory size in bytes: ");
    scanf("%lf", &bytes);
    kb = bytes / 1024;
    mb = kb / 1024;
    gb = mb / 1024;
    printf("\n%.4f bytes is equal to:\n", bytes);
    printf("-> %.4f KB\n", kb);
    printf("-> %.4f MB\n", mb);
    printf("-> %.4f GB\n", gb);
    return 0;
}